/*
 * XREFs of sub_1802DF394 @ 0x1802DF394
 * Callers:
 *     sub_1802DF428 @ 0x1802DF428 (sub_1802DF428.c)
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     sub_18010379C @ 0x18010379C (sub_18010379C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DF394(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18010379C(a2, (__int64)&iid, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_1800FE694((__int64 *)(a1 + 72), v5);
    if ( v3 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
