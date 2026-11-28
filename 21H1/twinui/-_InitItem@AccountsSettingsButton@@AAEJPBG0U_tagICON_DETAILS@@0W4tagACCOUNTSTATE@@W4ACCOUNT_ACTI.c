/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819
 * Callers:
 *     ?Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV9DirectUI@@@Z @ 0x103613F2 (-Create@AccountsSettingsButton@@SGJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z @ 0x1035E6B9 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QAEAAV012@PAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z @ 0x10361A73 (-_PopulateIcon@AccountsSettingsButton@@AAEJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __thiscall AccountsSettingsButton::_InitItem(
        AppInfo **this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 *a7,
        int a8,
        AppInfo *a9,
        AppInfo *a10,
        volatile signed __int32 *a11,
        AppInfo *a12,
        int a13,
        volatile signed __int32 *a14)
{
  AppInfo **v14; // edi
  const WCHAR *v15; // ebx
  const unsigned __int16 *v16; // ecx
  int v17; // esi
  const unsigned __int16 *v18; // ecx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // eax
  const WCHAR *v21; // eax
  int v22; // eax
  unsigned __int16 v23; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // eax
  const unsigned __int16 *v28; // [esp+0h] [ebp-1Ch]
  HINSTANCE v29; // [esp+4h] [ebp-18h]
  int v30[3]; // [esp+Ch] [ebp-10h] BYREF
  AppInfo **v31; // [esp+18h] [ebp-4h]

  v14 = this;
  v31 = this;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(this + 72, a11);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v14 + 64, a13);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=(v14 + 65, a14);
  v15 = (const WCHAR *)a3;
  v14[73] = a9;
  v14[74] = a12;
  v14[75] = a10;
  if ( !a3
    || !*a3
    || (v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v14 + 66,
                a3,
                0xFFFFFFFF),
        v17 >= 0)
    && (v17 = DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a3, v16, v28, v29), v17 >= 0) )
  {
    v14 = v31;
    v17 = AccountsSettingsButton::_PopulateIcon(v31, a4, a5, a6);
  }
  memset(v30, 0, sizeof(v30));
  if ( v17 >= 0 )
  {
    if ( v14[75] )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v14 + 69,
              a7,
              0xFFFFFFFF);
      if ( v17 < 0 )
        goto LABEL_38;
      if ( a8 == 2 )
      {
        v17 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)CriticalSection.SpinCount,
                v18,
                v28,
                v29);
        if ( v17 >= 0 )
        {
          v23 = StrToID(L"eAccountsSettingsUserNameText");
          Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v14, v23);
          if ( Descendent )
            v17 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v17 >= 0 )
          {
            if ( !a3 )
              v15 = &pszDefault;
            v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (int)v30,
                    (HMODULE)&_ImageBase,
                    0x2C9Au,
                    v15);
            goto LABEL_33;
          }
        }
      }
      else
      {
        v17 = DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a7, v18, v28, v29);
        if ( v17 >= 0 )
        {
          v19 = StrToID(L"eAccountsSettingsErrorText");
          v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)v14, v19);
          if ( v20 )
            v17 = DirectUI::Element::SetLayoutPos(v20, -3);
          if ( v17 >= 0 )
          {
            v21 = (const WCHAR *)a7;
            if ( !a7 )
              v21 = &pszDefault;
            if ( !a3 )
              v15 = &pszDefault;
            v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (int)v30,
                    (HMODULE)&_ImageBase,
                    0x2C99u,
                    v15,
                    v21);
LABEL_33:
            v17 = v22;
            if ( v22 >= 0 )
            {
              v17 = DirectUI::Element::SetAccName((DirectUI::Element *)v14, (const unsigned __int16 *)v30[0]);
              if ( v17 >= 0 && a2 && *a2 )
                v17 = DirectUI::Element::SetID((DirectUI::Element *)v14, a2);
            }
          }
        }
      }
    }
    else
    {
      v17 = DUI_SetDescendentElementTextAndAccName(g_spszConnect, v16, v28, v29);
      if ( v17 >= 0 )
      {
        v25 = StrToID(L"eAccountsSettingsErrorText");
        v26 = DirectUI::Element::FindDescendent((DirectUI::Element *)v14, v25);
        if ( v26 )
          v17 = DirectUI::Element::SetLayoutPos(v26, -3);
        if ( v17 >= 0 )
        {
          if ( !a3 )
            v15 = &pszDefault;
          v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                  (int)v30,
                  (HMODULE)&_ImageBase,
                  0x2C98u,
                  v15);
          goto LABEL_33;
        }
      }
    }
  }
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
  return v17;
}
