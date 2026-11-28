/*
 * XREFs of sub_180545034 @ 0x180545034
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180544EBC @ 0x180544EBC (sub_180544EBC.c)
 *     sub_180545638 @ 0x180545638 (sub_180545638.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180544EBC @ 0x180544EBC (sub_180544EBC.c)
 *     sub_180545458 @ 0x180545458 (sub_180545458.c)
 *     sub_180545638 @ 0x180545638 (sub_180545638.c)
 */

__int64 __fastcall sub_180545034(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v8) >= 0
    && v7 == v8
    && v7 >= 0 )
  {
    if ( v7 <= 1 )
      return (unsigned int)sub_180544EBC(a1, a2);
    if ( v7 == 2 )
      return (unsigned int)sub_180545638(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)sub_180545458(a1, a2);
  }
  return v4;
}
