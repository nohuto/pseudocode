/*
 * XREFs of ?SHIsVirtualDevice@@YGHPAX@Z @ 0x69B57B74
 * Callers:
 *     _SHELL32_SHIsVirtualDevice@4 @ 0x69AD4AF0 (_SHELL32_SHIsVirtualDevice@4.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QAEHXZ @ 0x69B579D2 (-IsVirtualDevice@CMtPtLocal@@QAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z @ 0x69B9438A (-GetDiskInformation@@YGJPAXPAUDISK_INFORMATION@@@Z.c)
 */

BOOL __cdecl SHIsVirtualDevice()
{
  BOOL v0; // esi
  void *v2; // [esp+0h] [ebp-3Ch]
  struct DISK_INFORMATION *v3; // [esp+4h] [ebp-38h]
  char v4; // [esp+10h] [ebp-2Ch]

  v0 = 0;
  if ( GetDiskInformation(v2, v3) >= 0 )
    v0 = v4 != 0;
  CoTaskMemFree(0);
  return v0;
}
