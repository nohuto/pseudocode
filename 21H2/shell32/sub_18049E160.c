/*
 * XREFs of sub_18049E160 @ 0x18049E160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049E160(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)(a1 + 24);
  sub_180034C40((__int64 *)(a1 + 24));
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    *v3 = a3;
  }
  return 0LL;
}
