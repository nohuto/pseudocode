/*
 * XREFs of sub_180440F84 @ 0x180440F84
 * Callers:
 *     sub_180018160 @ 0x180018160 (sub_180018160.c)
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 * Callees:
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 */

HRESULT __fastcall sub_180440F84(__int64 a1, BOOL a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // rdx

  sub_180021374(a1);
  result = *(_DWORD *)(a1 + 24) & 1;
  if ( a2 != result )
  {
    v5 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFF0000 | (2 - a2);
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v5, a2);
  }
  return result;
}
