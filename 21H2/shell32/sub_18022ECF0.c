/*
 * XREFs of sub_18022ECF0 @ 0x18022ECF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022EC80 @ 0x18022EC80 (sub_18022EC80.c)
 */

__int64 __fastcall sub_18022ECF0(RTL_SRWLOCK *a1, IID *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = stru_180625EE0;
  v3 = sub_18022EC80(a1, (__int64)&stru_18061C5F8, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v5 + 88LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
