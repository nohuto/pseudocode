/*
 * XREFs of sub_18010EBC0 @ 0x18010EBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010EC0C @ 0x18010EC0C (sub_18010EC0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010EBC0(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = sub_18010EC0C(a1, &iid, &v3);
  if ( v1 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v1;
}
