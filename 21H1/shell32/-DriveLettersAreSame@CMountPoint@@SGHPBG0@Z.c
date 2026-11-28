/*
 * XREFs of ?DriveLettersAreSame@CMountPoint@@SGHPBG0@Z @ 0x69AAC6B1
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 */

BOOL __thiscall CMountPoint::DriveLettersAreSame(WCHAR *this)
{
  WCHAR *v1; // esi
  WCHAR DriveLetter; // di
  WCHAR v3; // ax

  v1 = (WCHAR *)CAutoPlayParams::_pszDirectVolume;
  DriveLetter = CMountPoint::_ExtractDriveLetter(this);
  v3 = CMountPoint::_ExtractDriveLetter(v1);
  return DriveLetter && DriveLetter == v3;
}
