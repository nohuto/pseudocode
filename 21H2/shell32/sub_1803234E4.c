/*
 * XREFs of sub_1803234E4 @ 0x1803234E4
 * Callers:
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 *     sub_180333068 @ 0x180333068 (sub_180333068.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803234E4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_180707358) )
      return a1;
  }
  return v1;
}
