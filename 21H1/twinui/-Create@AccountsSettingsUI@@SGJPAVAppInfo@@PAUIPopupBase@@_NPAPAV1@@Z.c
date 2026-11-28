/*
 * XREFs of ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ @ 0x1035FDF1 (-_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$HNewAndZero@VAccountsSettingsUI@@@DirectUI@@YGPAVAccountsSettingsUI@@XZ @ 0x103607DC (--$HNewAndZero@VAccountsSettingsUI@@@DirectUI@@YGPAVAccountsSettingsUI@@XZ.c)
 *     CreateSettingsPopup @ 0x10360C56 (CreateSettingsPopup.c)
 *     ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59 (-Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z.c)
 */

int __userpurge AccountsSettingsUI::Create@<eax>(
        struct AppInfo *a1@<ecx>,
        struct AppInfo *a2,
        struct IPopupBase *a3,
        bool a4,
        struct AccountsSettingsUI **a5)
{
  int v6; // edi
  AccountsSettingsUI *v7; // eax
  DirectUI::Element *v8; // ebx
  struct IPopupWindow *v9; // esi
  unsigned __int16 *v10[3]; // [esp+8h] [ebp-14h] BYREF
  struct AppInfo *v11; // [esp+14h] [ebp-8h]
  struct IPopupWindow *v12; // [esp+18h] [ebp-4h] BYREF

  v11 = a1;
  *(_DWORD *)a3 = 0;
  if ( !a1 )
    return -2147024809;
  memset(v10, 0, sizeof(v10));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v10,
         (HMODULE)&_ImageBase,
         (_BYTE)a2 != 0 ? 11408 : 11402);
  if ( v6 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    v6 = CreateSettingsPopup(&v12);
    if ( v6 >= 0 )
    {
      v7 = DirectUI::HNewAndZero<AccountsSettingsUI>();
      v8 = v7;
      if ( v7 )
      {
        v9 = v12;
        v6 = AccountsSettingsUI::Initialize(v7, v11, v12, (bool)a2, v10[0]);
        if ( v6 >= 0
          && (v6 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, DirectUI::Element *))(*(_DWORD *)v9 + 172))(
                     *(_DWORD *)(*(_DWORD *)v9 + 172),
                     v9,
                     v8),
              v6 >= 0) )
        {
          *(_DWORD *)a3 = v8;
        }
        else
        {
          DirectUI::Element::Destroy(v8, 0);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return v6;
}
