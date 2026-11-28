/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W3AGJXZ @ 0x699AB810 (-ClearUserAssociations@CApplicationAssociationRegistration@@W3AGJXZ.c)
 * Callees:
 *     ?GetOEMDefaultAssocFilePath@@YGJPAPAG@Z @ 0x698AEADF (-GetOEMDefaultAssocFilePath@@YGJPAPAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A26483 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A26637 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetCurrentProcessName@@YGJPAGK@Z @ 0x69A2674E (-GetCurrentProcessName@@YGJPAGK@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A2720F (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A277D5 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QAEXPBG@Z @ 0x69AC0F70 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QAEXPBG@Z.c)
 *     ?_DeletePerUserSMCDefaults@@YGJXZ @ 0x69AC1B5B (-_DeletePerUserSMCDefaults@@YGJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

void *__stdcall CApplicationAssociationRegistration::ClearUserAssociations(CApplicationAssociationRegistration *this)
{
  int v1; // ecx
  HKEY v2; // eax
  HKEY v3; // esi
  _DWORD *v4; // eax
  void *OEMDefaultAssocFilePath; // eax
  void *v6; // esi
  int v7; // edx
  struct OpenWithLogging *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2F4h]
  const char *v11; // [esp+4h] [ebp-2F0h]
  int v12; // [esp+8h] [ebp-2ECh]
  void (__stdcall *v13)(LPVOID); // [esp+10h] [ebp-2E4h] BYREF
  int v14; // [esp+14h] [ebp-2E0h] BYREF
  void **v15; // [esp+18h] [ebp-2DCh] BYREF
  _BYTE v16[12]; // [esp+1Ch] [ebp-2D8h] BYREF
  int v17; // [esp+28h] [ebp-2CCh]
  int v18; // [esp+34h] [ebp-2C0h]
  GUID v19; // [esp+3Ch] [ebp-2B8h] BYREF
  _BYTE v20[104]; // [esp+5Ch] [ebp-298h] BYREF
  volatile signed __int32 *v21; // [esp+C4h] [ebp-230h] BYREF
  char *v22; // [esp+D0h] [ebp-224h] BYREF
  int v23; // [esp+D4h] [ebp-220h] BYREF
  int v24; // [esp+D8h] [ebp-21Ch] BYREF
  unsigned __int16 v25[266]; // [esp+DCh] [ebp-218h] BYREF
  int v26; // [esp+2F0h] [ebp-4h]

  GetCurrentProcessName(v25);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v15,
    (int)"ClearUserAssociationsActivity",
    v1);
  v15 = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)&v15,
    v25);
  v26 = 0;
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  v2 = (HKEY)SHGetShellKeyEx(24577, 0, 0, 196639);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyW(v2, 0);
    RegCloseKey(v3);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  v23 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v23);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(v4);
  v6 = OEMDefaultAssocFilePath;
  if ( (int)OEMDefaultAssocFilePath >= 0 )
  {
    v24 = 0;
    LOBYTE(v26) = 2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v24);
    v6 = (void *)SHCreateStreamOnDllResourceW(v23, 24, L"XML", &v24);
    if ( (int)v6 >= 0 && (LOBYTE(v7) = 1, v6 = (void *)ApplyDefaultAssociationsXml(v24, v7, 6), (int)v6 >= 0) )
    {
      SHChangeNotify(0x8000000, 0, 0, 0);
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v15, 0);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v6,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      OEMDefaultAssocFilePath,
      v10,
      v11,
      v12);
  }
  LOBYTE(v26) = 0;
  if ( v23 )
  {
    v14 = v23;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
  }
  v15 = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v15);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v22);
  wil::details::shared_buffer::reset(&v21);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
  if ( v18 == 1 )
  {
    v18 = 2;
    v8 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v19);
  }
  v18 = 3;
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  return v6;
}
