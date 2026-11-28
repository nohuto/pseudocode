/*
 * XREFs of sub_1803233DC @ 0x1803233DC
 * Callers:
 *     sub_1803278B0 @ 0x1803278B0 (sub_1803278B0.c)
 *     sub_180336EA8 @ 0x180336EA8 (sub_180336EA8.c)
 *     sub_18033C004 @ 0x18033C004 (sub_18033C004.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803233DC(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180706F38) )
      return a1;
  }
  return v1;
}
