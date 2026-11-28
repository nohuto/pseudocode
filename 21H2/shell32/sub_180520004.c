/*
 * XREFs of sub_180520004 @ 0x180520004
 * Callers:
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053AFD8 @ 0x18053AFD8 (sub_18053AFD8.c)
 */

__int64 __fastcall sub_180520004(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, &stru_18061F1D8, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_18053AFD8(v5, &unk_1806780C0, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
