/*
 * XREFs of sub_1804ACB90 @ 0x1804ACB90
 * Callers:
 *     sub_1804ACC00 @ 0x1804ACC00 (sub_1804ACC00.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall sub_1804ACB90(__int64 a1, char *a2)
{
  LPCITEMIDLIST *v2; // rdi
  HRESULT result; // eax

  v2 = (LPCITEMIDLIST *)(a1 + 104);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  result = sub_1800358A8(a2, v2);
  if ( result >= 0 )
  {
    sub_180034C18((__int64 *)(a1 + 112));
    return SHCreateItemFromIDList(*v2, &riid, (void **)(a1 + 112));
  }
  return result;
}
