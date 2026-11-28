/*
 * XREFs of ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 *     ??$HNewAndZero@VQuickLinkTile@@@DirectUI@@YGPAVQuickLinkTile@@XZ @ 0x1037AD11 (--$HNewAndZero@VQuickLinkTile@@@DirectUI@@YGPAVQuickLinkTile@@XZ.c)
 *     ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900 (-_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge QuickLinkTile::CreateAndInitialize@<eax>(
        int a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        unsigned __int16 **a3,
        struct IShellTaskScheduler *a4,
        const struct SHARABLE_ITEM_DESCRIPTOR *a5,
        struct IShellTaskScheduler *a6,
        struct DirectUI::Element **a7)
{
  DirectUI::TouchButton *v9; // eax
  DirectUI::Element *v10; // edi
  signed int inited; // esi
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v14; // [esp+10h] [ebp-4h]

  v14 = a2;
  *(_DWORD *)a5 = 0;
  if ( !*(_DWORD *)a1 || !*(_DWORD *)(a1 + 8) )
    return -2147024809;
  v9 = DirectUI::HNewAndZero<QuickLinkTile>();
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  inited = DirectUI::TouchButton::Initialize(v9, 0xBu, a2, 0);
  if ( inited < 0
    || (inited = CDUIResourceManager::CreateElement(
                   (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                   L"QuickLinkTile",
                   v10,
                   v14,
                   0,
                   &v13),
        inited < 0)
    || (inited = QuickLinkTile::_InitUI(v10, (const struct QUICK_LINK_INFO_PRIV *)a1, a4), inited < 0)
    || (inited = CreateSharingActivationInfo(
                   *(unsigned __int16 **)(a1 + 12),
                   1,
                   *(unsigned __int16 **)(a1 + 16),
                   *(unsigned __int16 **)(a1 + 20),
                   *(unsigned __int16 **)(a1 + 24),
                   0,
                   a3,
                   (int)v10 + 272),
        inited < 0) )
  {
    DirectUI::Element::Destroy(v10, 1);
  }
  else
  {
    *(_DWORD *)a5 = v10;
  }
  return inited;
}
