/*
 * XREFs of sub_18056EAF8 @ 0x18056EAF8
 * Callers:
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18056EAF8(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  IUnknown *v4; // rcx

  *a4 = 0LL;
  v4 = *(IUnknown **)(a1 + 32);
  if ( !v4 )
    return -2147467262;
  if ( a2 )
    return IUnknown_QueryService(v4, a2, a3, a4);
  return ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))v4->lpVtbl->QueryInterface)(v4, a3, a4);
}
