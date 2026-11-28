/*
 * XREFs of ?_ShouldRedirect@CLayoutFolder@@AAEJABU_GUID@@PAH@Z @ 0x69B16701
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B1408D (-GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 */

int __thiscall CLayoutFolder::_ShouldRedirect(CLayoutFolder *this, const struct _GUID *a2, int *a3)
{
  int v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v4 = CLayoutFolder::_EnsureOwnProperties(this);
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 640) )
      *a3 = IsEqualGUID(v6, v7) == 0;
    else
      *a3 = 0;
  }
  return v4;
}
