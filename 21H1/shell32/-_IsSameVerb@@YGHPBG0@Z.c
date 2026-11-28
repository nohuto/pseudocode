/*
 * XREFs of ?_IsSameVerb@@YGHPBG0@Z @ 0x69C1BF85
 * Callers:
 *     ?_GetCachedVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BDFF (-_GetCachedVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _IsSameVerb(const WCHAR *a1, const WCHAR *a2)
{
  if ( !a1 )
    return a2 == 0;
  if ( !a2 )
    return 0;
  return StrCmpICW(a1, a2) == 0;
}
