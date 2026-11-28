/*
 * XREFs of ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x1020DECE
 * Callers:
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020DD5E (-GetAppDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x1020E001 (-GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CPropVariant::GetAsString(PROPVARIANT *propvar, PWSTR *ppszOut)
{
  *ppszOut = 0;
  if ( propvar->vt )
    return PropVariantToStringAlloc(propvar, ppszOut);
  else
    return -2147023728;
}
