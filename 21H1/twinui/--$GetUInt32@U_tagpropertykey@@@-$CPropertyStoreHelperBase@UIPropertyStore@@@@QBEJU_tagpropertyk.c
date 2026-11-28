/*
 * XREFs of ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x1020DA6F
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z @ 0x10282880 (-_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z.c)
 *     ?_ValidateApplication@@YGJPBG@Z @ 0x1036D36C (-_ValidateApplication@@YGJPBG@Z.c)
 *     ?Mtc_GetLogoBackground@@YGJPBGPAK@Z @ 0x103CBFFD (-Mtc_GetLogoBackground@@YGJPBGPAK@Z.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E5290 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        LONG *a7)
{
  LONG *v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-38h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-10h] BYREF

  v7 = a7;
  *a7 = 0;
  pvar.vt = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 19 )
      *v7 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
