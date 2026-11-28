/*
 * XREFs of ?IsIndexerSupportedDriveType@@YGHPBG@Z @ 0x69A9A7D8
 * Callers:
 *     ?CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z @ 0x69A97A27 (-CanIndexLocation@@YGHPAUIShellItem@@PAW4AIETYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall IsIndexerSupportedDriveType(const WCHAR *this)
{
  int v1; // edi
  UINT v2; // esi
  UINT DriveTypeW; // eax
  WCHAR szVolumePathName[266]; // [esp+14h] [ebp-218h] BYREF
  int v6; // [esp+228h] [ebp-4h]

  v1 = 0;
  if ( GetVolumePathNameW(this, szVolumePathName, 0x104u) )
  {
    v2 = SetErrorMode(0x8001u);
    v6 = 0;
    DriveTypeW = GetDriveTypeW(szVolumePathName);
    if ( DriveTypeW == 3 || DriveTypeW == 2 && !SHWindowsPolicy(POLID_DisableRemovableDriveIndexing) )
      v1 = 1;
    v6 = 1;
    SetErrorMode(v2);
  }
  return v1;
}
