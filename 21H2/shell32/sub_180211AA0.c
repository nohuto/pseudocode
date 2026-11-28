/*
 * XREFs of sub_180211AA0 @ 0x180211AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035700 @ 0x180035700 (sub_180035700.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021C8C0 @ 0x18021C8C0 (sub_18021C8C0.c)
 */

__int64 __fastcall sub_180211AA0(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx

  v2 = a1 - 328;
  v3 = a1;
  sub_180035700(a1 - 328);
  IUnknown_Set((IUnknown **)(v3 + 696), a2);
  LODWORD(v3) = ((__int64 (__fastcall *)(IUnknown *, _QWORD))a2->lpVtbl[2].Release)(a2, *(_QWORD *)(v3 - 184));
  sub_18021C8C0(v2, a2);
  return (unsigned int)v3;
}
