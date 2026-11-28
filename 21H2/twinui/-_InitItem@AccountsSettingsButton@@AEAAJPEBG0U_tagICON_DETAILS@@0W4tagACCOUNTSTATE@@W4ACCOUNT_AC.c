/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18036E608
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x18036E000 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18000D3E4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18013EE60 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180147B78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18036A3B0 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036B0B0 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x18036E92C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  int v16; // ebx
  HINSTANCE v17; // r9
  __int64 v18; // xmm1_8
  const char *v19; // r14
  HINSTANCE v20; // r9
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  int v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  int v27; // eax
  __int64 v28; // r8
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  int v31; // eax
  int v32; // eax
  __int128 v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+40h] [rbp-10h]

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 432), a9);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)(a1 + 368), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 376), a12);
  *(_DWORD *)(a1 + 440) = a7;
  *(_DWORD *)(a1 + 444) = a10;
  *(_DWORD *)(a1 + 448) = a8;
  if ( !a3
    || !*a3
    || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 384,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL),
        v16 >= 0)
    && (v16 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v17),
        v16 >= 0) )
  {
    v18 = *((_QWORD *)a4 + 2);
    v34 = *a4;
    v35 = v18;
    v16 = AccountsSettingsButton::_PopulateIcon(a1, &v34);
  }
  v34 = 0uLL;
  v35 = 0LL;
  if ( v16 < 0 )
    goto LABEL_37;
  if ( !*(_DWORD *)(a1 + 448) )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsUserNameText",
            g_spszConnect,
            v17);
    if ( v16 < 0 )
      goto LABEL_37;
    v29 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v29);
    if ( Descendent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      v16 = v31;
    }
    if ( v16 < 0 )
      goto LABEL_37;
    v28 = 11416LL;
LABEL_29:
    if ( !a3 )
      a3 = (const unsigned __int16 *)&word_1804A34A3[1];
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)&v34,
            (HINSTANCE)&_ImageBase,
            v28,
            a3);
    goto LABEL_32;
  }
  v19 = (const char *)a5;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 408,
          (__int64)a5,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 < 0 )
    goto LABEL_37;
  if ( a6 == 2 )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsErrorText",
            g_spszError,
            v20);
    if ( v16 < 0 )
      goto LABEL_37;
    v25 = StrToID(L"eAccountsSettingsUserNameText");
    v26 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v25);
    if ( v26 )
    {
      DirectUI::Element::SetLayoutPos(v26, -3);
      v16 = v27;
    }
    if ( v16 < 0 )
      goto LABEL_37;
    v28 = 11418LL;
    goto LABEL_29;
  }
  v16 = DUI_SetDescendentElementTextAndAccName(
          (struct DirectUI::Element *)a1,
          L"eAccountsSettingsUserNameText",
          a5,
          v20);
  if ( v16 >= 0 )
  {
    v21 = StrToID(L"eAccountsSettingsErrorText");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
    if ( v22 )
    {
      DirectUI::Element::SetLayoutPos(v22, -3);
      v16 = v23;
    }
    if ( v16 >= 0 )
    {
      if ( !a5 )
        v19 = &word_1804A34A3[1];
      if ( !a3 )
        a3 = (const unsigned __int16 *)&word_1804A34A3[1];
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (WCHAR **)&v34,
              (HINSTANCE)&_ImageBase,
              11417LL,
              a3,
              v19);
LABEL_32:
      v16 = v24;
      if ( v24 >= 0 )
      {
        DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v34);
        v16 = v32;
        if ( v32 >= 0 && a2 && *a2 )
          v16 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
      }
    }
  }
LABEL_37:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)v16;
}
