/*
 * XREFs of ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x102AB958
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnknown@@PAPAUIJumpListItem@235@@Z @ 0x100D4301 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x100D4A3A (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprop.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z @ 0x100D4B49 (--$-0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  HSTRING v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  int v6; // esi
  void *v7; // eax
  void *As; // eax
  int v9; // edx
  struct Windows::UI::StartScreen::IJumpListItem *v10; // eax
  int v12[5]; // [esp-18h] [ebp-6Ch] BYREF
  PWSTR *v13; // [esp-4h] [ebp-58h]
  unsigned int v14; // [esp+0h] [ebp-54h]
  const char *v15; // [esp+4h] [ebp-50h]
  int v16; // [esp+8h] [ebp-4Ch]
  int v17; // [esp+10h] [ebp-44h] BYREF
  int v18; // [esp+14h] [ebp-40h] BYREF
  int v19; // [esp+18h] [ebp-3Ch] BYREF
  int v20; // [esp+1Ch] [ebp-38h] BYREF
  int v21; // [esp+20h] [ebp-34h] BYREF
  HSTRING string; // [esp+24h] [ebp-30h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v23; // [esp+28h] [ebp-2Ch] BYREF
  HSTRING v24; // [esp+2Ch] [ebp-28h] BYREF
  int v25; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v19 = (int)a2;
  v21 = 0;
  *a3 = 0;
  v25 = 0;
  v3 = *Windows::Internal::StringReference::StringReference(&v24, L"Windows.UI.StartScreen.JumpListItem");
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, &v21);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v23 = 0;
    LOBYTE(v25) = 1;
    v6 = v21;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::UI::StartScreen::IJumpListItem **))(*(_DWORD *)v6 + 28))(
                   *(_DWORD *)(*(_DWORD *)v6 + 28),
                   v6,
                   &v23);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        333,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v7,
        v14,
        v15,
        v16);
LABEL_16:
      LOBYTE(v25) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
      goto LABEL_17;
    }
    v20 = 0;
    LOBYTE(v25) = 2;
    v13 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v20);
    qmemcpy(v12, PKEY_AppUserModel_DestListProvidedGroupName, sizeof(v12));
    As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                   v12[0],
                   v12[1],
                   v12[2],
                   v12[3],
                   v12[4],
                   v13);
    v5 = As;
    if ( (int)As < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        337,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        As,
        v14,
        v15,
        v16);
      goto LABEL_14;
    }
    string = 0;
    LOBYTE(v25) = 3;
    v19 = v20;
    v5 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v19, v18);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_DWORD *)v23 + 56))(
                     *(_DWORD *)(*(_DWORD *)v23 + 56),
                     v23,
                     string);
      if ( (int)v5 >= 0 )
      {
        v10 = v23;
        v23 = 0;
        v5 = 0;
        *a3 = v10;
        goto LABEL_13;
      }
      v9 = 342;
    }
    else
    {
      v9 = 340;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v5,
      v14,
      v15,
      v16);
LABEL_13:
    LOBYTE(v25) = 2;
    WindowsDeleteString(string);
    string = 0;
LABEL_14:
    LOBYTE(v25) = 1;
    if ( v20 )
    {
      v17 = v20;
      v18 = (int)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    330,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    ActivationFactory,
    v14,
    v15,
    v16);
LABEL_17:
  v25 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v5;
}
