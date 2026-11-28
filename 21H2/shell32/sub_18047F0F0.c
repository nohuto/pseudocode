/*
 * XREFs of sub_18047F0F0 @ 0x18047F0F0
 * Callers:
 *     sub_18047EF64 @ 0x18047EF64 (sub_18047EF64.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 */

__int64 __fastcall sub_18047F0F0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_180482514(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
