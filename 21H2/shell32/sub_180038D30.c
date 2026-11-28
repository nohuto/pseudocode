/*
 * XREFs of sub_180038D30 @ 0x180038D30
 * Callers:
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180038D30(__int64 a1, IUnknown *a2)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)(a1 + 952);
  IUnknown_SetOwner(*(_QWORD *)(a1 + 952), 0LL);
  IUnknown_SetSite(*v2, 0LL);
  IUnknown_Set(v2, a2);
  IUnknown_SetOwner(*v2, a1 - 24);
  IUnknown_SetSite(*v2, *(IUnknown **)(a1 + 528));
  return 0LL;
}
