/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180026078
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x180011FA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x180026050 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180092C38 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802A6F90 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802A73D0 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802B0600 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     SetDefaultAssociation @ 0x180548570 (SetDefaultAssociation.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  bool result; // al
  LPCWCH *v2; // rdi
  unsigned int v3; // ebx

  result = 0;
  v2 = (LPCWCH *)&c_rgszBrowserExts;
  v3 = 0;
  do
  {
    if ( v3 >= 2 )
      break;
    result = CompareStringOrdinal(lpString1, -1, *v2, -1, 1) == 2;
    ++v3;
    ++v2;
  }
  while ( !result );
  return result;
}
