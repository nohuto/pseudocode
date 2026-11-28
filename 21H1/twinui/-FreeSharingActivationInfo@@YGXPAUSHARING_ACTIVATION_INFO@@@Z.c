/*
 * XREFs of ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@PAUIInspectable@@@Z @ 0x10368070 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@P.c)
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 *     ??_GQuickLinkTile@@EAEPAXI@Z @ 0x1037AE50 (--_GQuickLinkTile@@EAEPAXI@Z.c)
 *     ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306 (-_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E530 (-_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x103689AA (-FreeSharableItemDescriptor@@YGXPAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 */

void __thiscall FreeSharingActivationInfo(LPVOID *this)
{
  FreeSharableItemDescriptor(this + 6);
  CoTaskMemFree(*this);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  memset(this, 0, 0x24u);
}
