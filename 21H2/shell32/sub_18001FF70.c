/*
 * XREFs of sub_18001FF70 @ 0x18001FF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001FF70(__int64 a1, IUnknown *a2)
{
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 1096));
}
