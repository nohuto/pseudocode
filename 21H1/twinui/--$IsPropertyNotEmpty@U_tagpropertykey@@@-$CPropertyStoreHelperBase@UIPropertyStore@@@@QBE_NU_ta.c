/*
 * XREFs of ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBE_NU_tagpropertykey@@@Z @ 0x1020DACC
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

bool __thiscall CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  bool v6; // bl
  int v8[5]; // [esp-18h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-14h] BYREF

  pvar.vt = 0;
  qmemcpy(v8, &a2, sizeof(v8));
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
         this,
         v8[0],
         v8[1],
         v8[2],
         v8[3],
         v8[4],
         &pvar) >= 0;
  PropVariantClear(&pvar);
  return v6;
}
