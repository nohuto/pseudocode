/*
 * XREFs of ??1CComPropVariant@@QAE@XZ @ 0x103029CC
 * Callers:
 *     ?CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x103037C0 (-CompareIDs@CAppInstanceFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_BindNameAndArtist@CTransportControlsManager@@AAEJXZ @ 0x103C9D68 (-_BindNameAndArtist@CTransportControlsManager@@AAEJXZ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375 (-_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QBEHABV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x103DABE9 (-Compare@ExtensionCompare@CExtensionList@@QBEHABV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CComPropVariant::~CComPropVariant(PROPVARIANT *pvar)
{
  PropVariantClear(pvar);
}
