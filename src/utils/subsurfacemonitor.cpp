/*
    KWin - the KDE window manager
    SPDX-License-Identifier: GPL-2.0-or-later
*/

#include "subsurfacemonitor.h"

namespace KWin
{

SubSurfaceMonitor::SubSurfaceMonitor(SurfaceInterface *surface, QObject *parent)
    : QObject(parent)
{
    Q_UNUSED(surface);
}

void SubSurfaceMonitor::registerSubSurface(SubSurfaceInterface *subSurface)
{
    Q_UNUSED(subSurface);
}

void SubSurfaceMonitor::unregisterSubSurface(SubSurfaceInterface *subSurface)
{
    Q_UNUSED(subSurface);
}

void SubSurfaceMonitor::registerSurface(SurfaceInterface *surface)
{
    Q_UNUSED(surface);
}

void SubSurfaceMonitor::unregisterSurface(SurfaceInterface *surface)
{
    Q_UNUSED(surface);
}

} // namespace KWin

#include "moc_subsurfacemonitor.cpp"
