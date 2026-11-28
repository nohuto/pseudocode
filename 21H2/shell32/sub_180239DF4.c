/*
 * XREFs of sub_180239DF4 @ 0x180239DF4
 * Callers:
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 */

_BOOL8 __fastcall sub_180239DF4(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v6) >= 0
    && !v6
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634818, &v4) >= 0 )
  {
    v2 = sub_1801E4870(v4, (__int64)&stru_180619E58, &v5) != 0;
    sub_180034C18(&v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
