/*
 * XREFs of sub_180299850 @ 0x180299850
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 */

HRESULT __fastcall sub_180299850(__int64 a1, void *a2, __int64 *a3)
{
  LPCITEMIDLIST *v3; // rbx
  HRESULT result; // eax

  v3 = (LPCITEMIDLIST *)(a1 + 24);
  if ( !a2 )
  {
    result = sub_18004A644(a3, 0, (LPITEMIDLIST *)(a1 + 24));
    goto LABEL_5;
  }
  if ( !sub_180059218((volatile __int64 *)(a1 + 24), a2) )
  {
    result = -2147024882;
LABEL_5:
    if ( result < 0 )
      return result;
  }
  return SHGetViewStatePropertyBag(*v3, L"Shell", 5u, &stru_180620988, (void **)(a1 + 32));
}
