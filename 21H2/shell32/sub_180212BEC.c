/*
 * XREFs of sub_180212BEC @ 0x180212BEC
 * Callers:
 *     sub_1801405F2 @ 0x1801405F2 (sub_1801405F2.c)
 *     sub_18014AFD0 @ 0x18014AFD0 (sub_18014AFD0.c)
 *     sub_18014E510 @ 0x18014E510 (sub_18014E510.c)
 *     sub_18014E5D5 @ 0x18014E5D5 (sub_18014E5D5.c)
 *     sub_18014E699 @ 0x18014E699 (sub_18014E699.c)
 *     sub_18014E7E7 @ 0x18014E7E7 (sub_18014E7E7.c)
 *     sub_180150F3C @ 0x180150F3C (sub_180150F3C.c)
 *     sub_18020B078 @ 0x18020B078 (sub_18020B078.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021C4E4 @ 0x18021C4E4 (sub_18021C4E4.c)
 */

__int64 __fastcall sub_180212BEC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v4) = 0;
  if ( !qword_180701AA8 || (result = qword_180701AA8(0LL, 0LL, &v4), (int)result >= 0) )
  {
    sub_18021C4E4(retaddr, a2, a3, 2147942974LL, v4);
    __debugbreak();
  }
  return result;
}
