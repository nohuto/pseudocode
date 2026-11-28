/*
 * XREFs of sub_18030C260 @ 0x18030C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18030C260(__int64 a1, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 80), a2);
  IUnknown_Set((IUnknown **)(a1 + 88), a3);
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 112));
}
