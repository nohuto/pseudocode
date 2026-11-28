/*
 * XREFs of ??_GCLaunchToMonitor@@UAEPAXI@Z @ 0x100A0000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 */

CLaunchToMonitor *__thiscall CLaunchToMonitor::`scalar deleting destructor'(CLaunchToMonitor *this, char a2)
{
  *((_DWORD *)this + 8) = -1073741823;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CLaunchToMonitor *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
