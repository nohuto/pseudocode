/*
 * XREFs of sub_18049CC9C @ 0x18049CC9C
 * Callers:
 *     sub_18049D680 @ 0x18049D680 (sub_18049D680.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

signed int __fastcall sub_18049CC9C(__int64 a1, _WORD *a2)
{
  signed int result; // eax
  UINT v4; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR pszPath[264]; // [rsp+2F0h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(a1, pszPath, 260LL);
  if ( result >= 0 )
  {
    if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v4, 0x210u) )
      return sub_180092E30(a2, 260LL, (__int64)psfi.szDisplayName);
    else
      return sub_1800B4744();
  }
  return result;
}
