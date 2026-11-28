/*
 * XREFs of sub_1802A9CA4 @ 0x1802A9CA4
 * Callers:
 *     sub_1802A9AB0 @ 0x1802A9AB0 (sub_1802A9AB0.c)
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A9D10 @ 0x1802A9D10 (sub_1802A9D10.c)
 */

__int64 __fastcall sub_1802A9CA4(__int64 a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1614807040LL, v4)
    || (unsigned __int8)sub_1802A9D10(a1) )
  {
    return 1;
  }
  return v2;
}
