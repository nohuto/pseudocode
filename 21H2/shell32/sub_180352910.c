/*
 * XREFs of sub_180352910 @ 0x180352910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180352910(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi

  v4 = (_QWORD *)(a1 + 64);
  sub_180035558((__int64 *)(a1 + 64));
  if ( a4 )
  {
    *v4 = a4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  return 0LL;
}
