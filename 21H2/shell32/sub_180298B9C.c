/*
 * XREFs of sub_180298B9C @ 0x180298B9C
 * Callers:
 *     sub_1802D5740 @ 0x1802D5740 (sub_1802D5740.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802429B0 @ 0x1802429B0 (sub_1802429B0.c)
 */

__int64 __fastcall sub_180298B9C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  WCHAR pszStr2[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 11LL;
  if ( (*(unsigned int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(a1, pszStr2, 30LL) )
  {
    v2 = sub_1802429B0(pszStr2);
    if ( !v2 )
      return 11LL;
    return v2;
  }
  return v1;
}
