/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180008EE4
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180008C00 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180260280 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 * Callees:
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x180008850 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x180008DE0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x180008E5C (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18000977C (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x180009844 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180009868 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180009970 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180009A40 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180009F00 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000D920 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000DD44 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18001AF24 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CD94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QE.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007EC18 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _lambda_40b7cce2d0e4951974bd1b8780597fc1_::operator() @ 0x1800C6D0C (_lambda_40b7cce2d0e4951974bd1b8780597fc1_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180139D50 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18025F824 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18026200C (-Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180262318 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  const char *v4; // rdx
  const unsigned __int16 **v5; // r14
  _WORD *v6; // rax
  HRESULT v7; // esi
  int v8; // eax
  __int64 v9; // rbx
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  unsigned __int16 v12; // r8
  __int64 v13; // rbx
  HRESULT UrlPartFromString; // eax
  enum _SIGDN v15; // edx
  enum URL_PART v16; // r8d
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // rcx
  bool v23; // zf
  char v24; // al
  const unsigned __int16 *v25; // rdx
  char v26; // al
  void *v27; // rbx
  char *v28; // rcx
  __int64 v29; // rbx
  const unsigned __int16 *v30; // r15
  int v31; // ebx
  const struct _tlgProvider_t *v32; // rax
  int v33; // r9d
  _WORD *v34; // rcx
  char v35; // al
  __int64 v36; // rdx
  char v37; // al
  int v38; // r9d
  _WORD *v39; // rcx
  char v40; // al
  __int64 v41; // rdx
  char v42; // al
  unsigned __int64 v43; // rdx
  unsigned __int8 v44; // cl
  __int64 v45; // rsi
  __int64 v46; // rcx
  const unsigned __int16 *v47; // rbx
  OpenWithTelemetry *v48; // rcx
  __int64 v49; // r8
  struct DiagnosticsInfo *bIgnoreCase; // [rsp+28h] [rbp-E0h]
  char v52; // [rsp+48h] [rbp-C0h] BYREF
  char v53; // [rsp+49h] [rbp-BFh] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A8h] BYREF
  int v57; // [rsp+68h] [rbp-A0h]
  int v58; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v59; // [rsp+70h] [rbp-98h] BYREF
  PCWSTR pszPath; // [rsp+78h] [rbp-90h] BYREF
  __int64 v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h]
  LPCWCH lpString2; // [rsp+90h] [rbp-78h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h]
  __int64 v65; // [rsp+A0h] [rbp-68h]
  CImmersiveOpenWithUI *v66; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-48h] BYREF
  const unsigned __int16 *v70; // [rsp+C8h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-30h] BYREF
  int v73; // [rsp+E4h] [rbp-24h]
  unsigned int v74[2]; // [rsp+E8h] [rbp-20h] BYREF
  const char *v75; // [rsp+F0h] [rbp-18h]
  __int64 v76; // [rsp+F8h] [rbp-10h]
  __int16 v77; // [rsp+100h] [rbp-8h]
  struct DiagnosticsInfo v78; // [rsp+108h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    bIgnoreCase = &v78;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Start,
      a3,
      1LL);
  }
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1632));
  v5 = (const unsigned __int16 **)((char *)this + 344);
  v6 = (_WORD *)*((_QWORD *)this + 43);
  v7 = 0;
  if ( v6 )
  {
    if ( *v6 == 46 )
      *((_DWORD *)this + 128) &= ~8u;
    else
      *((_DWORD *)this + 128) |= 8u;
  }
  else
  {
    v8 = *((_DWORD *)this + 128);
    if ( (v8 & 0x18) != 0 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v13 = *((_QWORD *)this + 41);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 368);
        *((_QWORD *)this + 47) = -1LL;
        *((_QWORD *)this + 48) = -1LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v13 + 40LL))(
               v13,
               2147909632LL,
               (char *)this + 368);
        if ( v7 < 0 )
          goto LABEL_20;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromString(*((const WCHAR **)this + 46), 2u, (LPWSTR *)this + 43);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(
                              *((struct IShellItem **)this + 41),
                              v15,
                              v16,
                              (unsigned __int16 **)this + 43);
      }
      v7 = UrlPartFromString;
    }
    else
    {
      v9 = *((_QWORD *)this + 41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 344);
      *((_QWORD *)this + 44) = -1LL;
      *((_QWORD *)this + 45) = -1LL;
      v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v9 + 136LL))(
             v9,
             &PKEY_FileExtension,
             (char *)this + 344);
      if ( v7 == -2147023728 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (char *)this + 344,
               0LL);
        if ( v7 >= 0 )
        {
          v10 = (unsigned __int16 *)*v5;
          v4 = (const char *)(&word_1804A34A3[1] - (const char *)*v5);
          v11 = 1LL;
          while ( --v11 )
          {
            v12 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v4);
            if ( !v12 )
              break;
            *v10++ = v12;
          }
          *v10 = 0;
          *((_QWORD *)this + 44) = 0LL;
        }
      }
    }
  }
LABEL_20:
  *(_QWORD *)v74 = retaddr;
  LOBYTE(v4) = 1;
  v66 = this;
  v75 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  v77 = 905;
  v76 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetImpl'::`2'::impl,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v72);
  v17 = lambda_40b7cce2d0e4951974bd1b8780597fc1_::operator()(&v66);
  if ( v17 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v17,
      (wil::ThreadErrorContext *)&v72,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v74,
      bIgnoreCase);
  if ( v72 )
    *(_DWORD *)(v72 + 16) = v73;
  v18 = *((_DWORD *)this + 128);
  if ( (v18 & 8) != 0 && (v18 & 0x80) == 0 && AssocElementQueryExists(*v5, L"Action Protocol") )
    *((_DWORD *)this + 128) |= 0x80u;
  if ( v7 >= 0 )
  {
    v19 = *((_DWORD *)this + 128);
    if ( (v19 & 0x80) != 0 )
    {
      lpString2 = 0LL;
      v20 = *((_QWORD *)this + 41);
      v64 = 0LL;
      v65 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
      v64 = -1LL;
      v65 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v20 + 40LL))(v20, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v61 = 0LL;
        v62 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        v61 = -1LL;
        v62 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    lpString2,
                    (const unsigned __int16 *)&pszPath,
                    v21) >= 0 )
        {
          *((_DWORD *)this + 128) &= ~0x80u;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 328);
          v7 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 41);
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 336);
            v7 = SHCreateShellItemArrayFromShellItem(
                   *((IShellItem **)this + 41),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 42);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString2);
      v19 = *((_DWORD *)this + 128);
    }
    if ( v7 >= 0 && (v19 & 0x10) == 0 )
    {
      v22 = *v5;
      if ( !*v5 || !*v22 || (v23 = CompareStringOrdinal((LPCWCH)v22, -1, L".", -1, 1) == 2, v24 = 0, v23) )
        v24 = 1;
      *((_BYTE *)this + 544) = v24;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
      v7 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
      if ( v7 >= 0 )
      {
        v25 = *v5;
        LODWORD(v55) = 0;
        if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 88LL))(
               ppv,
               v25,
               &v55) < 0
          || (v26 = 1, !(_DWORD)v55) )
        {
          v26 = 0;
        }
        *((_BYTE *)this + 529) = v26;
        if ( *((_BYTE *)this + 544) )
          goto LABEL_55;
        v27 = ppv;
        v28 = (char *)this + 488;
        if ( (*((_BYTE *)this + 512) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v27 + 64LL))(
                 v27,
                 *((_QWORD *)this + 43),
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)v27 + 64LL))(
                 v27,
                 *((_QWORD *)this + 43),
                 0LL,
                 1LL,
                 (char *)this + 488);
          if ( v7 >= 0 )
          {
            v29 = *((_QWORD *)this + 41);
            v56 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
            if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v29 + 24LL))(
                   v29,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v56) >= 0 )
            {
              v57 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 32LL))(v56, 512LL, 5LL) >= 0 )
                *((_DWORD *)this + 137) |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          }
        }
        if ( v7 == -2147023741 )
LABEL_55:
          v7 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
    }
  }
  v30 = *v5;
  v31 = *((_DWORD *)this + 128);
  v32 = OpenWithLogging::Provider();
  if ( (v31 & 0x10) != 0 )
  {
    if ( *(_DWORD *)v32 > 5u && (unsigned __int8)tlgKeywordOn(v32, 0x400000000000LL) )
    {
      v39 = (_WORD *)*((_QWORD *)this + 61);
      if ( !v39 || (v40 = 0, !*v39) )
        v40 = 1;
      v41 = 0LL;
      if ( !v40 )
        v41 = *((_QWORD *)this + 61);
      if ( !v39 || (v42 = 0, !*v39) )
        v42 = 1;
      v53 = v42;
      v69 = v41;
      LODWORD(v59) = v31;
      v70 = v30;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v38,
        (int)&dword_1804E8E4D,
        *((_QWORD *)this + 210) + 8,
        (__int64)&v70,
        (__int64)&v53,
        (__int64)&v69,
        (__int64)&v59);
    }
  }
  else if ( *(_DWORD *)v32 > 5u && (unsigned __int8)tlgKeywordOn(v32, 0x400000000000LL) )
  {
    v34 = (_WORD *)*((_QWORD *)this + 61);
    if ( !v34 || (v35 = 0, !*v34) )
      v35 = 1;
    v36 = 0LL;
    if ( !v35 )
      v36 = *((_QWORD *)this + 61);
    if ( !v34 || (v37 = 0, !*v34) )
      v37 = 1;
    v52 = v37;
    v67 = v36;
    v58 = v31;
    v68 = (__int64)v30;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v33,
      (int)&unk_1804E8EAB,
      *((_QWORD *)this + 210) + 8,
      (__int64)&v68,
      (__int64)&v52,
      (__int64)&v67,
      (__int64)&v58);
  }
  if ( v7 >= 0 )
  {
    v7 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v7 >= 0 )
    {
      v7 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v7 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (char *)this + 1632,
          (char *)this + 548);
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        if ( v7 >= 0 )
        {
          v45 = *((_QWORD *)this + 210);
          if ( OpenWithTelemetry::IsEnabled(v44, v43) )
          {
            v47 = *v5;
            wil::details::static_lazy<OpenWithTelemetry>::get(
              v46,
              _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
            OpenWithTelemetry::DialogOpened_(v48, v47, (const struct _GUID *)(v45 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 9), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v7 = *((_BYTE *)this + 528) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 64) )
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop((int **)this + 204, v7, *((_BYTE *)this + 528));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveOpenWithUI_CreateAndShow_Stop,
      v49,
      1LL);
  return (unsigned int)v7;
}
