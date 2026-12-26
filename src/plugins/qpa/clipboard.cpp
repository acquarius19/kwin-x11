/*
    SPDX-FileCopyrightText: 2022 Vlad Zahorodnii <vlad.zahorodnii@kde.org>

    SPDX-License-Identifier: GPL-2.0-or-later
*/

#include "plugins/qpa/clipboard.h"
#include "utils/filedescriptor.h"

#include <QThreadPool>

#include <fcntl.h>
#include <poll.h>
#include <unistd.h>

namespace KWin::QPA
{

bool Clipboard::supportsMode(QClipboard::Mode mode) const
{
    return mode == QClipboard::Clipboard;
}

bool Clipboard::ownsMode(QClipboard::Mode mode) const
{
    switch (mode) {
    case QClipboard::Clipboard:
        return false;
    default:
        return false;
    }
}

}
