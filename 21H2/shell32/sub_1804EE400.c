/*
 * XREFs of sub_1804EE400 @ 0x1804EE400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804EE4F4 @ 0x1804EE4F4 (sub_1804EE4F4.c)
 */

HRESULT __fastcall sub_1804EE400(__int64 a1, IUnknown *a2)
{
  HRESULT result; // eax

  result = sub_1804EE4F4(a1 - 24);
  if ( result >= 0 )
    return IUnknown_SetSite(*(IUnknown **)(a1 + 40), a2);
  return result;
}
