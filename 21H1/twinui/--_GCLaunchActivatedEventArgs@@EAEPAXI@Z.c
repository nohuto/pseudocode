/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EAEPAXI@Z @ 0x100A6410
 * Callers:
 *     ?Release@CLaunchActivatedEventArgs@@UAGKXZ @ 0x100A6370 (-Release@CLaunchActivatedEventArgs@@UAGKXZ.c)
 *     ??_ECLaunchActivatedEventArgs@@GLA@AEPAXI@Z @ 0x10155800 (--_ECLaunchActivatedEventArgs@@GLA@AEPAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EAE@XZ @ 0x100A6432 (--1CLaunchActivatedEventArgs@@EAE@XZ.c)
 */

CLaunchActivatedEventArgs *__thiscall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
