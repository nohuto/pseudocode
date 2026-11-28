/*
 * XREFs of sub_180212630 @ 0x180212630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 */

__int64 __fastcall sub_180212630(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1280) + 208LL))(
         *(_QWORD *)(a1 + 1280),
         2LL,
         a2,
         v6);
  if ( v4 >= 0 )
    sub_180219668(a1 - 24, v3, v6, 0LL);
  return (unsigned int)v4;
}
