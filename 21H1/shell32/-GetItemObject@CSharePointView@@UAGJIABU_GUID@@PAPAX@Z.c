/*
 * XREFs of ?GetItemObject@CSharePointView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69C1CB90
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 */

HRESULT __stdcall CSharePointView::GetItemObject(HDPA *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  const ITEMIDLIST *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-Ch]

  *a4 = 0;
  result = CSharePointView::_CacheItemIDFromSelection((CSharePointView *)this);
  if ( result >= 0 )
  {
    LODWORD(v6) = this[442];
    Ptr = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(this[446], v6);
    return SHGetUIObjectOf(Ptr, (int)a3, a4);
  }
  return result;
}
