/*
 * XREFs of sub_180349020 @ 0x180349020
 * Callers:
 *     sub_180349180 @ 0x180349180 (sub_180349180.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180349020(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_18061F1E8, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)v6 + 136LL))(v6, &qword_180677DD8, a2);
    if ( v4 < 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147581953LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
