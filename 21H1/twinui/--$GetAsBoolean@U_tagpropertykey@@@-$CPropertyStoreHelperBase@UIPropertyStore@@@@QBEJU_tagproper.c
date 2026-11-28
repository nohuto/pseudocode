/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1020D9BE
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?GetForceDownload@@YGJPAUIShellItem@@PA_N@Z @ 0x10284FC8 (-GetForceDownload@@YGJPAUIShellItem@@PA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ?GetAsBoolean@CPropVariant@@QBEJPA_N@Z @ 0x1020DE94 (-GetAsBoolean@CPropVariant@@QBEJPA_N@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-38h] BYREF
  PROPVARIANT *p_pvar; // [esp-4h] [ebp-24h]
  PROPVARIANT pvar; // [esp+10h] [ebp-10h] BYREF

  v7 = a7;
  pvar.vt = 0;
  p_pvar = &pvar;
  *a7 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             p_pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean(&pvar, v7);
  PropVariantClear(&pvar);
  return FailIf;
}
