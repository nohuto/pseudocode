/*
 * XREFs of ?_ReadDesktopIniThreadProc@CMtPtRemote@@CGKPAX@Z @ 0x69C52B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 */

DWORD __stdcall CMtPtRemote::_ReadDesktopIniThreadProc(CMountPoint *a1)
{
  CMtPtRemote::_ReadDesktopIni(a1);
  CMountPoint::Release(a1);
  return 0;
}
