/*
 * XREFs of sub_1803840B0 @ 0x1803840B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 */

HRESULT __fastcall sub_1803840B0(__int64 a1, const ITEMIDLIST *a2)
{
  void **ppv; // rbx

  ppv = (void **)(a1 + 16);
  sub_180034C40((__int64 *)(a1 + 16));
  return SHBindToObject(0LL, a2, 0LL, &stru_180637678, ppv);
}
