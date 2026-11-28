/*
 * XREFs of ?IsFileExtension@@YGHPBG@Z @ 0x69926999
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A060 (-QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ @ 0x69936CC0 (-_AddFromHKCR@CTaskEnumHKCR@@AAEXXZ.c)
 *     ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75 (-GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE (_lambda_06022e4bed5963fd5162c8d269eb3845_--operator().c)
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x69A6F430 (-QueryStringNoDelegate@CAssocShellElement@@UAEJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ @ 0x69A6F768 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AAEJXZ.c)
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x69AB7AD7 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ @ 0x69ABA6E0 (-TryRegisterApplicationAssoc@CAssocHandler@@UAGJXZ.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 *     ?_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z @ 0x69AC2109 (-_GetMachineDefault@@YGJPAUHKEY__@@W4UCTYPE@@PBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsFileExtension(_WORD *this)
{
  return this && *this == 46;
}
