/*
 * XREFs of sub_180352960 @ 0x180352960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180352960(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 56);
  sub_180034C40((__int64 *)(a1 + 56));
  if ( a2 )
  {
    *v2 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return 0LL;
}
