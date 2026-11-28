/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x100C973A
 * Callers:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ?s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9685 (-s_AddSwitcherFlag@CSwitcherNotificationService@@CGXPAUIImmersiveApplication@@W4APP_SWITCHER_FLA.c)
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UAGJPBGPAK@Z @ 0x1022FFB0 (-GetImmersiveApplicationBackgroundColor@DialogManager@@UAGJPBGPAK@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ULONG *pulRet)
{
  ULONG *v7; // ebx
  int v8; // eax
  HRESULT v9; // esi
  VARTYPE vt; // ax
  PROPVARIANT propvarIn; // [esp+10h] [ebp-28h] BYREF
  _BYTE v13[20]; // [esp+24h] [ebp-14h] BYREF

  v7 = pulRet;
  *pulRet = 0;
  v8 = *this;
  propvarIn.vt = 0;
  qmemcpy(v13, &a2, sizeof(v13));
  v9 = (*(int (__thiscall **)(_DWORD, int, _BYTE *, PROPVARIANT *))(*(_DWORD *)v8 + 20))(
         *(_DWORD *)(*(_DWORD *)v8 + 20),
         v8,
         v13,
         &propvarIn);
  vt = propvarIn.vt;
  if ( v9 >= 0 )
  {
    if ( !propvarIn.vt )
      v9 = -2147023728;
    if ( v9 >= 0 )
    {
      *v7 = 0;
      if ( vt )
        v9 = PropVariantToUInt32(&propvarIn, v7);
      else
        v9 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return v9;
}
