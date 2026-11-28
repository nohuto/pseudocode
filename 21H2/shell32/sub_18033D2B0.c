/*
 * XREFs of sub_18033D2B0 @ 0x18033D2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033D2B0(__int64 a1, IUnknown *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64); // rcx

  IUnknown_Set((IUnknown **)(a1 + 64), a2);
  sub_180034C40((__int64 *)(a1 + 80));
  v3 = *(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 64);
  if ( v3 )
    (**v3)(v3, &unk_180635AA0, a1 + 80);
  return 0LL;
}
