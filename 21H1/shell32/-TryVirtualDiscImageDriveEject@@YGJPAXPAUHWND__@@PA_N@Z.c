/*
 * XREFs of ?TryVirtualDiscImageDriveEject@@YGJPAXPAUHWND__@@PA_N@Z @ 0x69B580E6
 * Callers:
 *     _SHELL32_TryVirtualDiscImageDriveEject@12 @ 0x69AD4C00 (_SHELL32_TryVirtualDiscImageDriveEject@12.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0 (-EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 */

int __stdcall TryVirtualDiscImageDriveEject(_BYTE *a1, HWND a2, bool *a3)
{
  int DiskInformation; // esi
  void *v5; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v6; // [esp+0h] [ebp-3Ch]
  struct DISK_INFORMATION *v7; // [esp+4h] [ebp-38h]
  HWND v8; // [esp+4h] [ebp-38h]
  char v9; // [esp+10h] [ebp-2Ch]

  *a1 = 0;
  DiskInformation = GetDiskInformation(v5, v7);
  if ( DiskInformation >= 0 )
  {
    *a1 = v9;
    if ( v9 )
      DiskInformation = EjectDiscImageWithElevation(v6, v8);
  }
  CoTaskMemFree(0);
  return DiskInformation;
}
