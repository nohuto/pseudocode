/*
 * XREFs of sub_1800CF6A0 @ 0x1800CF6A0
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800CF564 @ 0x1800CF564 (sub_1800CF564.c)
 *     sub_1800CF630 @ 0x1800CF630 (sub_1800CF630.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF6A0(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v1 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 552);
  if ( v1 && (**v1)(v1, &stru_180621C40, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 64LL))(v3, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
