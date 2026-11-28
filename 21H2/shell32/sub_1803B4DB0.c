/*
 * XREFs of sub_1803B4DB0 @ 0x1803B4DB0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1803B4D1C @ 0x1803B4D1C (sub_1803B4D1C.c)
 *     sub_1803BBD64 @ 0x1803BBD64 (sub_1803BBD64.c)
 */

HRESULT __fastcall sub_1803B4DB0(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT result; // eax

  result = sub_1803BBD64(a1 + 32);
  if ( result >= 0 )
  {
    result = sub_1803B4D1C(*(volatile signed __int32 **)(a1 + 32));
    if ( result >= 0 )
      return SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  }
  return result;
}
