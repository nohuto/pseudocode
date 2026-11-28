/*
 * XREFs of ?GetSharingActivationInfo@QuickLinkTile@@QAEJPAUSHARING_ACTIVATION_INFO@@@Z @ 0x1037D3DF
 * Callers:
 *     ?_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E530 (-_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 */

int __thiscall QuickLinkTile::GetSharingActivationInfo(QuickLinkTile *this, struct SHARING_ACTIVATION_INFO *a2)
{
  return CreateSharingActivationInfo(
           *((unsigned __int16 **)this + 68),
           *((_DWORD *)this + 69),
           *((unsigned __int16 **)this + 70),
           *((unsigned __int16 **)this + 71),
           *((unsigned __int16 **)this + 72),
           *((_WORD *)this + 146),
           (unsigned __int16 **)this + 74,
           (int)a2);
}
