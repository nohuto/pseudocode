/*
 * XREFs of ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z @ 0x102B178C (-_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?SetDescription@CAppListTileElement@@QAEJPBGPAUHINSTANCE__@@@Z @ 0x102B5601 (-SetDescription@CAppListTileElement@@QAEJPBGPAUHINSTANCE__@@@Z.c)
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z @ 0x1037B900 (-_InitUI@QuickLinkTile@@AAEJPBUQUICK_LINK_INFO_PRIV@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z @ 0x1037BA4B (-_InitUI@SharableItemTile@@AAEJPAUSHARABLE_ITEM_DISPLAY_INFO@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109 (-_UpdateAccName@SharingUI@@AAEXXZ.c)
 *     ?_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x10380272 (-_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge DUI_SetElementStringProperty@<eax>(
        const struct DirectUI::PropertyInfo *(__stdcall *a1)()@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *(__stdcall *a4)(),
        const unsigned __int16 *a5,
        HINSTANCE a6)
{
  struct DirectUI::Value *String; // eax
  DirectUI::Value *v9; // edi
  int v10; // esi

  String = DirectUI::Value::CreateString(
             (const unsigned __int16 *)a3,
             ((unsigned int)a3 & 0xFFFF0000) == 0 ? (HINSTANCE)a4 : 0);
  v9 = String;
  if ( !String )
    return -2147024882;
  v10 = DirectUI::Element::SetValue(a2, a1, 1, String);
  DirectUI::Value::Release(v9);
  return v10;
}
