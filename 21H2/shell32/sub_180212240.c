/*
 * XREFs of sub_180212240 @ 0x180212240
 * Callers:
 *     sub_180213D00 @ 0x180213D00 (sub_180213D00.c)
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 *     sub_1803860CC @ 0x1803860CC (sub_1803860CC.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_180388A10 @ 0x180388A10 (sub_180388A10.c)
 *     sub_1804A6D8C @ 0x1804A6D8C (sub_1804A6D8C.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 *     sub_1804EB6C0 @ 0x1804EB6C0 (sub_1804EB6C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180212240(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp-18h]

  *a6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  if ( (int)result >= 0 )
    *a6 = v7;
  return result;
}
