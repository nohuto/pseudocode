/*
 * XREFs of ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA
 * Callers:
 *     ??$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@FileExplorerTelemetry@@SGXAAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@Z @ 0x69908589 (--$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATIO.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAUIUnknown@@@Z @ 0x699085DE (-Increment@TelemetryCorrelationVectorServiceProvider@@SG-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@W4_SIGDN@@PAPAGPAPAUIShellItem@@@Z @ 0x699088A7 (-GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@W4_SIGDN@@PAPAGPAPAUI.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69908991 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??0?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69908A34 (--0-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699097BE (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QAEXXZ @ 0x69909DE0 (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QAEXXZ.c)
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ??0PiiSafeShellitemParsingName@@QAE@PBG@Z @ 0x6990C37F (--0PiiSafeShellitemParsingName@@QAE@PBG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z @ 0x6990C3FD (--0PiiSafeShellitemParsingNameProperties@@AAE@ABVPiiSafeShellitemParsingName@@@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@PAU_GUID@@@Z @ 0x69910962 (-GetBrowserSessionId@FileExplorerTelemetryDesktop@@IBEJPAUIUnknown@@PAU_GUID@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ @ 0x69962DAD (-EnsurePiiSafe@PiiSafeShellitemParsingName@@ABEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@U3@U2@U3@U2@U3@U3@U2@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@54545545ABU?$_tlgWrapperByVal@$03@@6666ABU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x69A3A157 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@U3@U2@U3@U2@U3@U3@U2@U3@U-$_.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B695 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ @ 0x69A43C11 (-Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ.c)
 */

void __thiscall FileExplorerTelemetry::CommandHandlerInvoke_(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        struct IShellItem *a6,
        IUnknown *a7,
        int a8)
{
  const unsigned __int16 *v8; // ecx
  const unsigned __int16 *v9; // ecx
  int v10; // ecx
  const WCHAR *v11; // eax
  struct IShellItem v12; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  int v14; // eax
  struct IShellItem *v15; // esi
  unsigned __int16 **v16; // eax
  FileExplorerTelemetryDesktop *v17; // ecx
  const WCHAR *v18; // ebx
  const WCHAR *v19; // eax
  int v20; // ecx
  const struct _tlgProvider_t *v21; // eax
  _BYTE *v22; // [esp+18h] [ebp-1E4h] BYREF
  char *v23; // [esp+1Ch] [ebp-1E0h] BYREF
  const WCHAR *v24; // [esp+20h] [ebp-1DCh] BYREF
  char *v25; // [esp+24h] [ebp-1D8h] BYREF
  const WCHAR *v26; // [esp+28h] [ebp-1D4h] BYREF
  _BYTE *v27; // [esp+2Ch] [ebp-1D0h] BYREF
  char *v28; // [esp+30h] [ebp-1CCh] BYREF
  const WCHAR *v29; // [esp+34h] [ebp-1C8h] BYREF
  char *v30; // [esp+38h] [ebp-1C4h] BYREF
  int v31; // [esp+3Ch] [ebp-1C0h] BYREF
  int v32; // [esp+40h] [ebp-1BCh] BYREF
  int v33; // [esp+44h] [ebp-1B8h] BYREF
  int v34; // [esp+48h] [ebp-1B4h] BYREF
  int v35; // [esp+4Ch] [ebp-1B0h] BYREF
  IUnknown *punk; // [esp+50h] [ebp-1ACh] BYREF
  void (__stdcall *v37)(LPVOID); // [esp+54h] [ebp-1A8h] BYREF
  const WCHAR *v38; // [esp+58h] [ebp-1A4h] BYREF
  void **v39; // [esp+5Ch] [ebp-1A0h] BYREF
  char v40[12]; // [esp+60h] [ebp-19Ch] BYREF
  int v41; // [esp+6Ch] [ebp-190h]
  int v42; // [esp+78h] [ebp-184h]
  GUID ActivityId; // [esp+80h] [ebp-17Ch] BYREF
  char v44[104]; // [esp+A0h] [ebp-15Ch] BYREF
  char v45[12]; // [esp+108h] [ebp-F4h] BYREF
  void *lpMem; // [esp+114h] [ebp-E8h]
  _BYTE v47[8]; // [esp+11Ch] [ebp-E0h] BYREF
  char v48; // [esp+124h] [ebp-D8h] BYREF
  const WCHAR *v49; // [esp+12Ch] [ebp-D0h]
  char v50[20]; // [esp+130h] [ebp-CCh] BYREF
  char v51; // [esp+144h] [ebp-B8h] BYREF
  const WCHAR *v52; // [esp+154h] [ebp-A8h]
  const WCHAR *v53; // [esp+158h] [ebp-A4h]
  const WCHAR *v54; // [esp+15Ch] [ebp-A0h]
  _BYTE v55[8]; // [esp+16Ch] [ebp-90h] BYREF
  char v56; // [esp+174h] [ebp-88h] BYREF
  const WCHAR *v57; // [esp+17Ch] [ebp-80h]
  char v58[20]; // [esp+180h] [ebp-7Ch] BYREF
  char v59; // [esp+194h] [ebp-68h] BYREF
  const WCHAR *v60; // [esp+1A4h] [ebp-58h]
  const WCHAR *v61; // [esp+1A8h] [ebp-54h]
  const WCHAR *v62; // [esp+1ACh] [ebp-50h]
  struct _GUID v63; // [esp+1BCh] [ebp-40h] BYREF
  const WCHAR *v64; // [esp+1CCh] [ebp-30h] BYREF
  char v65; // [esp+1D0h] [ebp-2Ch]
  char v66; // [esp+1D1h] [ebp-2Bh]
  const WCHAR *v67; // [esp+1D8h] [ebp-24h] BYREF
  char v68; // [esp+1DCh] [ebp-20h]
  char v69; // [esp+1DDh] [ebp-1Fh]
  const WCHAR *v70; // [esp+1E4h] [ebp-18h] BYREF
  struct IShellItem *v71[4]; // [esp+1E8h] [ebp-14h] BYREF
  int v72; // [esp+1F8h] [ebp-4h]

  punk = a7;
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v39,
    (int)"CommandHandlerInvokePerf",
    (int)this);
  v39 = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  FileExplorerPerf::CommandHandlerInvokePerf::StartActivity((FileExplorerPerf::CommandHandlerInvokePerf *)&v39);
  v72 = 0;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v64, v8);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v67, v9);
  LOBYTE(v72) = 3;
  memset(&v63, 0, sizeof(v63));
  TelemetryCorrelationVectorServiceProvider::Increment(&v70, a7);
  LOBYTE(v72) = 4;
  v11 = v70;
  if ( v70 )
  {
    if ( a6 )
    {
      v12.lpVtbl = a6->lpVtbl;
      v65 = 0;
      GetDisplayName = v12.lpVtbl->GetDisplayName;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v64);
      ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, int))GetDisplayName)(
        GetDisplayName,
        a6,
        -2147319808,
        v14);
    }
    v15 = 0;
    v71[0] = 0;
    LOBYTE(v72) = 5;
    if ( punk )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v71);
      v68 = 0;
      v16 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v67);
      FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        (FileExplorerTelemetryDesktop *)v71,
        punk,
        SIGDN_DESKTOPABSOLUTEPARSING,
        v16,
        v71);
      FileExplorerTelemetryDesktop::GetBrowserSessionId(v17, punk, &v63);
      v15 = v71[0];
    }
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v47,
      (const struct PiiSafeShellitemParsingName *)&v67);
    LOBYTE(v72) = 6;
    if ( v15 )
      PiiSafeShellitemParsingNameProperties::PopulateBasicFields((PiiSafeShellitemParsingNameProperties *)v47, v15);
    LOBYTE(v72) = 7;
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v55,
      (const struct PiiSafeShellitemParsingName *)&v64);
    LOBYTE(v72) = 8;
    if ( a6 )
      PiiSafeShellitemParsingNameProperties::PopulateBasicFields((PiiSafeShellitemParsingNameProperties *)v55, a6);
    LOBYTE(v72) = 9;
    if ( **((_DWORD **)FileExplorerLogging::Instance() + 1) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x4000) )
    {
      punk = (IUnknown *)&v63;
      v35 = a8;
      v34 = a4;
      v33 = a5;
      v32 = a3;
      v31 = a2;
      v30 = &v59;
      v29 = v57;
      v28 = &v56;
      v27 = v55;
      PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)&v64);
      v18 = &pszSubIdList;
      v19 = &pszSubIdList;
      if ( !v66 )
        v19 = v64;
      v26 = v19;
      v25 = &v51;
      v24 = v49;
      v23 = &v48;
      v22 = v47;
      PiiSafeShellitemParsingName::EnsurePiiSafe((PiiSafeShellitemParsingName *)&v67);
      if ( !v69 )
        v18 = v67;
      v38 = v70;
      v37 = (void (__stdcall *)(LPVOID))v18;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        v20,
        v20,
        &v38,
        &v37,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29,
        &v30,
        &v31,
        &v32,
        &v33,
        &v34,
        &v35,
        &punk);
    }
    LOBYTE(v72) = 7;
    if ( v62 )
    {
      v38 = v62;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    if ( v61 )
    {
      v38 = v61;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    if ( v60 )
    {
      v38 = v60;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    LOBYTE(v72) = 10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v58);
    LOBYTE(v72) = 7;
    if ( v57 )
    {
      v38 = v57;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    LOBYTE(v72) = 5;
    if ( v54 )
    {
      v38 = v54;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    if ( v53 )
    {
      v38 = v53;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    if ( v52 )
    {
      v38 = v52;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    LOBYTE(v72) = 11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v50);
    LOBYTE(v72) = 5;
    if ( v49 )
    {
      v38 = v49;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v71);
    v11 = v70;
  }
  LOBYTE(v72) = 3;
  if ( v11 )
  {
    v38 = v11;
    v37 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
  }
  LOBYTE(v72) = 2;
  if ( v67 )
  {
    v38 = v67;
    v37 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
  }
  LOBYTE(v72) = 1;
  if ( v64 )
  {
    v38 = v64;
    v37 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
  }
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v39, v10);
  v39 = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v39);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerPerf,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v45);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v44);
  if ( v42 == 1 )
  {
    v42 = 2;
    v21 = FileExplorerPerf::Provider();
    _tlgWriteActivityAutoStop<0,5>((int)v21, &ActivityId);
  }
  v42 = 3;
  if ( v41 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40);
}
