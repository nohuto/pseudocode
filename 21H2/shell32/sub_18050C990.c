/*
 * XREFs of sub_18050C990 @ 0x18050C990
 * Callers:
 *     sub_18050C5A8 @ 0x18050C5A8 (sub_18050C5A8.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050C990(__int64 a1, const WCHAR *a2)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v6[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)qword_180703C30 + 32LL))(
         qword_180703C30,
         v6,
         260LL,
         2LL) >= 0
    && v6[0]
    && !*(_DWORD *)(a1 + 5520)
    && sub_1800546DC(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"OriginalWallpaper", 2u, psz1, 0x104u) >= 0
    && !StrCmpIW(psz1, a2) )
  {
    sub_180048740((volatile __int64 *)(a1 + 5480), v6);
    sub_180048740((volatile __int64 *)(a1 + 5488), v6);
  }
  sub_180048740((volatile __int64 *)(a1 + 5496), a2);
  pcbData[0] = 8;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Control Panel\\Desktop",
    L"ConvertedWallpaper Last WriteTime",
    0LL,
    (void *)(a1 + 5512),
    pcbData);
  return 0LL;
}
