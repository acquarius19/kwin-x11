/*
    SPDX-FileCopyrightText: 2022 Vlad Zahorodnii <vlad.zahorodnii@kde.org>

    SPDX-License-Identifier: GPL-2.0-or-later
*/

#include "scene/dndiconitem.h"

namespace KWin
{

DragAndDropIconItem::DragAndDropIconItem(DragAndDropIcon *icon, Item *parent)
    : Item(parent)
{

        Q_UNUSED(icon);
}

DragAndDropIconItem::~DragAndDropIconItem()
{
}

SurfaceInterface *DragAndDropIconItem::surface() const
{
    return nullptr;
}

void DragAndDropIconItem::setOutput(Output *output)
{
    Q_UNUSED(output);
}

} // namespace KWin

#include "moc_dndiconitem.cpp"
