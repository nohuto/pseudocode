/*
 * XREFs of sub_1801ECB84 @ 0x1801ECB84
 * Callers:
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 */

__int64 __fastcall sub_1801ECB84(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1801E3010(a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
