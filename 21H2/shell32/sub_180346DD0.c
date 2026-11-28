/*
 * XREFs of sub_180346DD0 @ 0x180346DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

HRESULT __fastcall sub_180346DD0(__int64 a1, __int64 a2, IUnknown *a3)
{
  void **v3; // rbx

  v3 = (void **)(a1 + 16);
  sub_180034C18((__int64 *)(a1 + 16));
  return SHGetItemFromObject(a3, &riid, v3);
}
