/*
 * XREFs of _SHOpenWithDialog@8 @ 0x69A278A0
 * Callers:
 *     _SHELL32_SHOpenWithDialog@8 @ 0x69AD4B40 (_SHELL32_SHOpenWithDialog@8.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A26483 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A26637 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetCurrentProcessName@@YGJPAGK@Z @ 0x69A2674E (-GetCurrentProcessName@@YGJPAGK@Z.c)
 *     ?GetOpenWithExtension@@YGJPBU_openasinfo@@PAGK@Z @ 0x69A267F1 (-GetOpenWithExtension@@YGJPBU_openasinfo@@PAGK@Z.c)
 *     ?ShowSetDefaultMessage@@YGJPAUHWND__@@@Z @ 0x69A26FDA (-ShowSetDefaultMessage@@YGJPAUHWND__@@@Z.c)
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QAEXPBG00H@Z @ 0x69A2708D (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QAEXPBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QAEXPBG00H@Z @ 0x69A2714E (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QAEXPBG00H@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A2720F (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z @ 0x69A276AB (-_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A277D5 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

HRESULT __stdcall SHOpenWithDialog(HWND hwndParent, const OPENASINFO *poainfo)
{
  const struct _openasinfo *v2; // ecx
  int v3; // ecx
  const unsigned __int16 *pcszClass; // esi
  int v5; // ecx
  const unsigned __int16 *v6; // esi
  struct OpenWithLogging *v7; // eax
  HRESULT v8; // esi
  bool v9; // zf
  struct OpenWithLogging *v10; // eax
  OPEN_AS_INFO_FLAGS oaifInFlags; // [esp-4h] [ebp-5C8h]
  OPEN_AS_INFO_FLAGS v13; // [esp-4h] [ebp-5C8h]
  unsigned __int16 *v14; // [esp+0h] [ebp-5C4h]
  unsigned int v15; // [esp+4h] [ebp-5C0h]
  OPENASINFO v16; // [esp+10h] [ebp-5B4h] BYREF
  HWND v17; // [esp+1Ch] [ebp-5A8h]
  void **v18; // [esp+20h] [ebp-5A4h] BYREF
  _BYTE v19[12]; // [esp+24h] [ebp-5A0h] BYREF
  int v20; // [esp+30h] [ebp-594h]
  int v21; // [esp+3Ch] [ebp-588h]
  GUID v22; // [esp+44h] [ebp-580h] BYREF
  _BYTE v23[104]; // [esp+64h] [ebp-560h] BYREF
  volatile signed __int32 *v24; // [esp+CCh] [ebp-4F8h] BYREF
  char *v25; // [esp+D8h] [ebp-4ECh] BYREF
  void **v26; // [esp+DCh] [ebp-4E8h] BYREF
  _BYTE v27[12]; // [esp+E0h] [ebp-4E4h] BYREF
  int v28; // [esp+ECh] [ebp-4D8h]
  int v29; // [esp+F8h] [ebp-4CCh]
  GUID v30; // [esp+100h] [ebp-4C4h] BYREF
  _BYTE v31[104]; // [esp+120h] [ebp-4A4h] BYREF
  volatile signed __int32 *v32; // [esp+188h] [ebp-43Ch] BYREF
  char *v33; // [esp+194h] [ebp-430h] BYREF
  _DWORD v34[3]; // [esp+198h] [ebp-42Ch] BYREF
  unsigned __int16 v35[260]; // [esp+1A4h] [ebp-420h] BYREF
  unsigned __int16 v36[266]; // [esp+3ACh] [ebp-218h] BYREF
  int v37; // [esp+5C0h] [ebp-4h]

  v17 = hwndParent;
  GetCurrentProcessName(v35);
  GetOpenWithExtension((char *)v36, (int)poainfo, v2, v14, v15);
  pcszClass = poainfo->pcszClass;
  if ( !pcszClass )
    pcszClass = &pszSubIdList;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v18,
    (int)"SHOpenWithDialogActivity",
    v3);
  oaifInFlags = poainfo->oaifInFlags;
  v18 = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogActivity *)&v18,
    v35,
    v36,
    pcszClass,
    oaifInFlags);
  if ( (poainfo->oaifInFlags & 4) != 0 )
  {
    v16 = *poainfo;
    v9 = (poainfo->oaifInFlags & 0xC0) == 0;
    memset(v34, 0, sizeof(v34));
    if ( !v9 && !UrlIsW(poainfo->pcszFile, URLIS_URL) )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)v34,
             (int)L"%s:",
             poainfo->pcszFile);
      if ( v8 < 0 )
      {
LABEL_18:
        v37 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v34);
        goto LABEL_19;
      }
      v16.pcszFile = (LPCWSTR)v34[0];
    }
    v8 = _OpenWithDialogImmersive((int)v17, &v16);
    if ( v8 >= 0 && !poainfo->oaifInFlags )
      v8 = 1;
    goto LABEL_18;
  }
  v6 = poainfo->pcszClass;
  if ( !v6 )
    v6 = &pszSubIdList;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v26,
    (int)"SHOpenWithDialogToSetDefaultActivity",
    v5);
  v13 = poainfo->oaifInFlags;
  v26 = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::StartActivity(
    (OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity *)&v26,
    v35,
    v36,
    v6,
    v13);
  ShowSetDefaultMessage(hwndParent);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v26, 0);
  v26 = &OpenWithTelemetry::SHOpenWithDialogToSetDefaultActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
  wil::details::shared_buffer::reset(&v32);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v31);
  if ( v29 == 1 )
  {
    v29 = 2;
    v7 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v30);
  }
  v29 = 3;
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  v8 = 0;
LABEL_19:
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v18,
    v8 != -2147023673 ? v8 : 0);
  v18 = &OpenWithTelemetry::SHOpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v18);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v25);
  wil::details::shared_buffer::reset(&v24);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v23);
  if ( v21 == 1 )
  {
    v21 = 2;
    v10 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v22);
  }
  v21 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v8;
}
