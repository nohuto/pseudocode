/*
 * XREFs of sub_180214220 @ 0x180214220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180214220(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi

  *a3 = 0LL;
  v3 = a1 + 824;
  *a3 = *(_QWORD *)(a1 + 816);
  sub_180034C18((__int64 *)(a1 + 824));
  *(_QWORD *)(a1 + 816) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    (**(void (__fastcall ***)(__int64, void *, __int64))a2)(a2, &unk_180622600, v3);
  }
  return 0LL;
}
