/*
 * XREFs of ?SetString@CPropVariant@@QAEJPBG@Z @ 0x69AA9308
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00 (-ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B3F380 (-v_GetValue@CPathPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CPropVariant::SetString(PROPVARIANT *pvar, LPCWSTR psz)
{
  HRESULT result; // eax

  PropVariantClear(pvar);
  result = SHStrDupW(psz, &pvar->bstrVal);
  if ( result >= 0 )
    pvar->vt = 31;
  return result;
}
