/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UAGJPAUHWND__@@PBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10284640 (-CreateAndShow@CImmersiveOpenWithUI@@UAGJPAUHWND__@@PBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PBG@Z @ 0x102846C0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPEN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _lambda_e648659e71c3e76754eb791a7c7473b1_::operator() @ 0x1013F090 (_lambda_e648659e71c3e76754eb791a7c7473b1_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013FA57 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QA.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z @ 0x101A5C24 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z.c)
 *     ??$DialogOpened@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282E7D (--$DialogOpened@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_.c)
 *     ??$Layout@AAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x102830C8 (--$Layout@AAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAA.c)
 *     ?AssocElementQueryExists@@YG_NPBG0@Z @ 0x10284186 (-AssocElementQueryExists@@YG_NPBG0@Z.c)
 *     ?GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z @ 0x10285611 (-GetUrlPartFromShellItemName@@YGJPAUIShellItem@@W4_SIGDN@@W4URL_PART@@PAPAG@Z.c)
 *     ?GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z @ 0x10285676 (-GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10286256 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV-$NativeString@V-$CoTaskMem.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QAEXXZ @ 0x102877B4 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QAEXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z @ 0x10287836 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ @ 0x10287FD0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

int __thiscall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  LPWSTR *v2; // edi
  signed int UrlPartFromShellItemName; // esi
  _WORD *v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // esi
  int UrlPartFromString; // eax
  int v9; // esi
  struct IShellItem *v10; // ecx
  void *v11; // eax
  int v12; // eax
  int v13; // edi
  bool v14; // al
  bool v15; // al
  bool v16; // zf
  void *v17; // edi
  char *v18; // ecx
  int v19; // edi
  int v20; // ecx
  struct wil::ThreadErrorContext *v22; // [esp+0h] [ebp-80h]
  unsigned __int16 **v23; // [esp+4h] [ebp-7Ch]
  const struct DiagnosticsInfo *v24; // [esp+8h] [ebp-78h]
  _BYTE v25[12]; // [esp+Ch] [ebp-74h] BYREF
  struct DiagnosticsInfo v26; // [esp+18h] [ebp-68h] BYREF
  int v27; // [esp+20h] [ebp-60h]
  __int16 v28; // [esp+24h] [ebp-5Ch]
  HWND phwnd; // [esp+28h] [ebp-58h] BYREF
  int v30; // [esp+2Ch] [ebp-54h] BYREF
  CImmersiveOpenWithUI *v31; // [esp+30h] [ebp-50h] BYREF
  const WCHAR *v32; // [esp+34h] [ebp-4Ch] BYREF
  int v33; // [esp+38h] [ebp-48h]
  int v34; // [esp+3Ch] [ebp-44h]
  PCWSTR pszPath; // [esp+40h] [ebp-40h] BYREF
  int v36; // [esp+44h] [ebp-3Ch]
  int v37; // [esp+48h] [ebp-38h]
  int v38; // [esp+4Ch] [ebp-34h] BYREF
  int v39; // [esp+50h] [ebp-30h] BYREF
  void *ppv; // [esp+54h] [ebp-2Ch] BYREF
  HRESULT v41; // [esp+58h] [ebp-28h]
  _BYTE v42[16]; // [esp+5Ch] [ebp-24h] BYREF
  _BYTE v43[16]; // [esp+6Ch] [ebp-14h] BYREF
  int retaddr; // [esp+84h] [ebp+4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ImmersiveOpenWithUI_CreateAndShow_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v43);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1376));
  v2 = (LPWSTR *)((char *)this + 176);
  UrlPartFromShellItemName = 0;
  v4 = (_WORD *)*((_DWORD *)this + 44);
  v41 = 0;
  if ( !v4 )
  {
    v6 = *((_DWORD *)this + 69);
    if ( (v6 & 0x18) != 0 )
    {
      if ( (v6 & 0x10) == 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v2);
        *((_DWORD *)this + 45) = -1;
        *((_DWORD *)this + 46) = -1;
        UrlPartFromShellItemName = GetUrlPartFromShellItemName(*((_DWORD *)this + 42), v10, v2, (enum URL_PART)v22, v23);
        v41 = UrlPartFromShellItemName;
        goto LABEL_15;
      }
      v9 = *((_DWORD *)this + 42);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 188);
      *((_DWORD *)this + 48) = -1;
      *((_DWORD *)this + 49) = -1;
      UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, int, int, char *))(*(_DWORD *)v9 + 20))(
                                   *(_DWORD *)(*(_DWORD *)v9 + 20),
                                   v9,
                                   -2147057664,
                                   (char *)this + 188);
      v41 = UrlPartFromShellItemName;
      if ( UrlPartFromShellItemName < 0 )
        goto LABEL_15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 176);
      *((_DWORD *)this + 45) = -1;
      *((_DWORD *)this + 46) = -1;
      UrlPartFromString = GetUrlPartFromString(
                            2u,
                            *((const WCHAR **)this + 47),
                            (LPWSTR *)this + 44,
                            (enum URL_PART)v22,
                            v23);
    }
    else
    {
      v7 = *((_DWORD *)this + 42);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 176);
      *((_DWORD *)this + 45) = -1;
      *((_DWORD *)this + 46) = -1;
      UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, char *))(*(_DWORD *)v7 + 68))(
                                   *(_DWORD *)(*(_DWORD *)v7 + 68),
                                   v7,
                                   &PKEY_FileExtension,
                                   (char *)this + 176);
      v41 = UrlPartFromShellItemName;
      if ( UrlPartFromShellItemName != -2147023728 )
        goto LABEL_15;
      UrlPartFromString = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (_DWORD *)this + 44,
                            (unsigned __int16 *)&pszDefault,
                            0xFFFFFFFF);
    }
    UrlPartFromShellItemName = UrlPartFromString;
    v41 = UrlPartFromString;
    goto LABEL_15;
  }
  v5 = 46;
  if ( *v4 == 46 )
    *((_DWORD *)this + 69) &= ~8u;
  else
    *((_DWORD *)this + 69) |= 8u;
LABEL_15:
  v27 = 0;
  v26.cost = retaddr;
  v31 = this;
  v26.flags = (ULONG)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  v28 = 904;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    1u,
    v5,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25);
  v11 = lambda_e648659e71c3e76754eb791a7c7473b1_::operator()(&v31);
  if ( (int)v11 < 0 )
    wil::details::ReportFeatureError((int)v25, (int)v11, (wil::details *)0x98CEB1, &v26, v22, (unsigned int)v23, v24);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v25);
  v12 = *((_DWORD *)this + 69);
  if ( (v12 & 8) != 0 && (v12 & 0x80u) == 0 && AssocElementQueryExists((int)*v2, (int)L"Action Protocol") )
    *((_DWORD *)this + 69) |= 0x80u;
  if ( UrlPartFromShellItemName >= 0 )
  {
    if ( *((char *)this + 276) < 0 )
    {
      v13 = *((_DWORD *)this + 42);
      v32 = 0;
      v33 = 0;
      v34 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
      v33 = -1;
      v34 = -1;
      if ( (*(int (__thiscall **)(_DWORD, int, int, const WCHAR **))(*(_DWORD *)v13 + 20))(
             *(_DWORD *)(*(_DWORD *)v13 + 20),
             v13,
             -2147319808,
             &v32) >= 0 )
      {
        pszPath = 0;
        v36 = 0;
        v37 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
        v36 = -1;
        v37 = -1;
        if ( Windows::ApplicationModel::Actions::ActionToProtocolMapping(v32, (unsigned __int16 **)&pszPath) >= 0 )
        {
          *((_DWORD *)this + 69) &= ~0x80u;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 42);
          v41 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 42);
          if ( v41 >= 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 43);
            v41 = SHCreateShellItemArrayFromShellItem(
                    *((IShellItem **)this + 42),
                    &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    (void **)this + 43);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
      UrlPartFromShellItemName = v41;
      v2 = (LPWSTR *)((char *)this + 176);
    }
    if ( UrlPartFromShellItemName >= 0 && (*((_BYTE *)this + 276) & 0x10) == 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v2)
         || CompareStringOrdinal(*v2, -1, L".", -1, 1) == 2;
      ppv = 0;
      *((_BYTE *)this + 304) = v14;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      UrlPartFromShellItemName = SHCreateAssociationRegistration(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
      if ( UrlPartFromShellItemName >= 0 )
      {
        v38 = 0;
        v15 = (*(int (__thiscall **)(_DWORD, void *, LPWSTR, int *))(*(_DWORD *)ppv + 44))(
                *(_DWORD *)(*(_DWORD *)ppv + 44),
                ppv,
                *v2,
                &v38) >= 0
           && v38;
        v16 = *((_BYTE *)this + 304) == 0;
        *((_BYTE *)this + 289) = v15;
        if ( !v16 )
          goto LABEL_49;
        v17 = ppv;
        v18 = (char *)this + 264;
        if ( (*((_BYTE *)this + 276) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
          *((_DWORD *)this + 67) = -1;
          *((_DWORD *)this + 68) = -1;
          UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, int, char *))(*(_DWORD *)v17 + 32))(
                                       *(_DWORD *)(*(_DWORD *)v17 + 32),
                                       v17,
                                       *((_DWORD *)this + 44),
                                       1,
                                       1,
                                       (char *)this + 264);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
          *((_DWORD *)this + 67) = -1;
          *((_DWORD *)this + 68) = -1;
          UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int, char *))(*(_DWORD *)v17 + 32))(
                                       *(_DWORD *)(*(_DWORD *)v17 + 32),
                                       v17,
                                       *((_DWORD *)this + 44),
                                       0,
                                       1,
                                       (char *)this + 264);
          v41 = UrlPartFromShellItemName;
          if ( UrlPartFromShellItemName >= 0 )
          {
            v39 = 0;
            v19 = *((_DWORD *)this + 42);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
            if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v19 + 12))(
                   *(_DWORD *)(*(_DWORD *)v19 + 12),
                   v19,
                   0,
                   &BHID_AssociationArray,
                   &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v39) >= 0 )
            {
              v30 = 260;
              if ( (*(int (__thiscall **)(_DWORD, int, int, int, _DWORD, char *, int *))(*(_DWORD *)v39 + 16))(
                     *(_DWORD *)(*(_DWORD *)v39 + 16),
                     v39,
                     512,
                     5,
                     0,
                     (char *)this + 840,
                     &v30) >= 0 )
                *((_DWORD *)this + 77) |= 1u;
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
            UrlPartFromShellItemName = v41;
          }
        }
        if ( UrlPartFromShellItemName == -2147023741 )
LABEL_49:
          UrlPartFromShellItemName = 0;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (char *)this + 1376,
    *((_DWORD *)this + 44),
    (_DWORD *)this + 66,
    *((_DWORD *)this + 69));
  if ( UrlPartFromShellItemName >= 0 )
  {
    UrlPartFromShellItemName = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( UrlPartFromShellItemName >= 0 )
    {
      UrlPartFromShellItemName = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( UrlPartFromShellItemName >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (_DWORD *)this + 344,
          (int *)this + 77);
        UrlPartFromShellItemName = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 136))(
                                     *(_DWORD *)(**((_DWORD **)this + 10) + 136),
                                     *((_DWORD *)this + 10));
        if ( UrlPartFromShellItemName >= 0 )
        {
          OpenWithTelemetry::DialogOpened<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
            (const unsigned __int16 **)this + 44,
            (const struct _GUID *)(*((_DWORD *)this + 350) + 8));
          if ( IUnknown_GetWindow(*((IUnknown **)this + 10), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          UrlPartFromShellItemName = *((_BYTE *)this + 288) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 36) )
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1376),
    UrlPartFromShellItemName,
    *((_BYTE *)this + 288));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ImmersiveOpenWithUI_CreateAndShow_Stop,
      v20,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  return UrlPartFromShellItemName;
}
