/*
 * XREFs of ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D
 * Callers:
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0 (-TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA (-UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandlers@@@Z @ 0x69ABAF58 (-_FillEnumForProtocolByAppAssocReg@@YGIW4ASSOC_FILTER@@PBGABVCProgidArray@@PAVCEnumProtocolHandl.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UAGJPBGPAH@Z @ 0x69AC0740 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UAGJPBGPAH@Z.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EF0 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     _SetDefaultAssociation@16 @ 0x69CC5313 (_SetDefaultAssociation@16.c)
 * Callees:
 *     <none>
 */

bool __thiscall IsBrowserExtension(const WCHAR *this)
{
  bool result; // al
  unsigned int v3; // esi

  result = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 2 )
      break;
    result = CompareStringOrdinal(this, -1, (&c_rgszBrowserExts)[v3++], -1, 1) == 2;
  }
  while ( !result );
  return result;
}
