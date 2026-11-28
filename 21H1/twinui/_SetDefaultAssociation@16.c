/*
 * XREFs of _SetDefaultAssociation@16 @ 0x103BEAFB
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x103BF0EA (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x103BDA5A (--0-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103BDB6D (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x103BDD25 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 *     ?Provider@DefaultAssocLogging@@SGQBU_tlgProvider_t@@XZ @ 0x103BE201 (-Provider@DefaultAssocLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z @ 0x103BE277 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x103BE41C (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103BE495 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x103BE851 (-reset@-$shared_object@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x103BEA04 (_GenerateUserAssocChangeNotification@4.c)
 *     _UserAssocSet@16 @ 0x103BF2A1 (_UserAssocSet@16.c)
 */

void *__fastcall SetDefaultAssociation(unsigned __int16 *a1, unsigned __int16 *a2, int a3, char a4)
{
  unsigned __int16 *v4; // edi
  bool v5; // al
  unsigned int v6; // esi
  int v7; // ecx
  void *v8; // esi
  void *v9; // eax
  int v10; // ebx
  void **v11; // esi
  void **v12; // eax
  void *v13; // eax
  char *v14; // ecx
  const struct _tlgProvider_t *v15; // eax
  char v16; // bl
  LPVOID v17; // edi
  void **v18; // eax
  void *v19; // eax
  LPVOID v20; // edi
  void **v21; // eax
  void *v22; // eax
  void *v23; // eax
  char *v24; // ecx
  int v25; // eax
  void *v26; // ecx
  LPVOID v27; // edi
  void **v28; // eax
  void *v29; // eax
  int v30; // eax
  const struct _tlgProvider_t *v31; // eax
  void *v32; // eax
  unsigned int v34; // [esp+0h] [ebp-124h]
  const char *v35; // [esp+4h] [ebp-120h]
  int v36; // [esp+8h] [ebp-11Ch]
  void (__stdcall *v37)(LPVOID); // [esp+10h] [ebp-114h] BYREF
  unsigned __int16 *v38; // [esp+14h] [ebp-110h] BYREF
  void (__stdcall *v39)(LPVOID); // [esp+18h] [ebp-10Ch] BYREF
  unsigned __int16 *v40; // [esp+1Ch] [ebp-108h] BYREF
  void (__stdcall *v41)(LPVOID); // [esp+20h] [ebp-104h] BYREF
  unsigned __int16 *v42; // [esp+24h] [ebp-100h] BYREF
  void (__stdcall *v43)(LPVOID); // [esp+28h] [ebp-FCh] BYREF
  unsigned __int16 *v44; // [esp+2Ch] [ebp-F8h] BYREF
  void (__stdcall *v45)(LPVOID); // [esp+30h] [ebp-F4h] BYREF
  unsigned __int16 *v46; // [esp+34h] [ebp-F0h] BYREF
  unsigned __int16 *v47; // [esp+38h] [ebp-ECh]
  unsigned __int16 *v48; // [esp+3Ch] [ebp-E8h]
  int v49; // [esp+40h] [ebp-E4h] BYREF
  unsigned __int16 *v50; // [esp+44h] [ebp-E0h] BYREF
  unsigned __int16 *v51; // [esp+48h] [ebp-DCh] BYREF
  unsigned __int16 *v52; // [esp+4Ch] [ebp-D8h] BYREF
  LPVOID ppv; // [esp+50h] [ebp-D4h] BYREF
  void **v54; // [esp+54h] [ebp-D0h] BYREF
  _BYTE v55[12]; // [esp+58h] [ebp-CCh] BYREF
  int v56; // [esp+64h] [ebp-C0h]
  char *v57; // [esp+6Ch] [ebp-B8h]
  char v58[8]; // [esp+70h] [ebp-B4h] BYREF
  GUID v59[2]; // [esp+78h] [ebp-ACh] BYREF
  _BYTE v60[104]; // [esp+98h] [ebp-8Ch] BYREF
  volatile signed __int32 *v61[3]; // [esp+100h] [ebp-24h] BYREF
  volatile signed __int32 *v62[5]; // [esp+10Ch] [ebp-18h] BYREF
  int v63; // [esp+120h] [ebp-4h]
  void *retaddr; // [esp+128h] [ebp+4h]

  v47 = a2;
  v4 = a1;
  v48 = a1;
  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    v5 = CompareStringOrdinal((LPCWCH)v4, -1, (LPCWCH)(&c_rgszBrowserExts)[v6++], -1, 1) == 2;
  }
  while ( !v5 );
  if ( !v5 || (a4 & 0x40) == 0 )
  {
    v32 = (void *)UserAssocSet((char *)a1, (int)v47, a3);
    v8 = v32;
    if ( (int)v32 >= 0 )
      goto LABEL_61;
    if ( v32 != (void *)-2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v32,
        v34,
        v35,
        v36);
LABEL_60:
    if ( (int)v8 < 0 )
      return v8;
LABEL_61:
    GenerateUserAssocChangeNotification(v4, (const struct _WIN32_FIND_DATAW *)v4);
    return v8;
  }
  v54 = &wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v55,
    (struct wil::details::IFailureCallback *)&v54,
    (struct wil::CallContextInfo *)v60,
    0);
  v57 = v58;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>(
    v58,
    v7);
  v62[0] = 0;
  v54 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)&v54);
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v8 = (void *)CoCreateInstance(
                 &CLSID_ApplicationAssociationRegistration,
                 0,
                 3u,
                 &_GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                 &ppv);
  if ( (int)v8 < 0 )
  {
LABEL_53:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)&v54);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v54,
      (int)v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v54 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v54);
    wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v62);
    v63 = 1;
    wil::details::shared_buffer::reset(v61);
    v63 = -1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v60);
    if ( *(_DWORD *)v58 == 1 )
    {
      *(_DWORD *)v58 = 2;
      v31 = DefaultAssocLogging::Provider();
      _tlgWriteActivityAutoStop<70368744177664,5>(v31, v59);
    }
    *(_DWORD *)v58 = 3;
    if ( v56 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v55);
    goto LABEL_60;
  }
  v49 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
  v9 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                 &v49);
  v8 = v9;
  if ( (int)v9 >= 0 )
  {
    v50 = 0;
    v51 = 0;
    v10 = v49;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v51);
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v50);
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int16 *, unsigned __int16 *, void **, void **))(*(_DWORD *)v10 + 64))(
                    *(_DWORD *)(*(_DWORD *)v10 + 64),
                    v10,
                    v48,
                    v47,
                    v12,
                    v11);
    v8 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        223,
        (int)retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v13,
        v34,
        v35,
        v36);
      if ( v51 )
      {
        v46 = v51;
        v45 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v45, &v46);
      }
      if ( v50 )
      {
        v44 = v50;
        v43 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v43, &v44);
      }
      goto LABEL_14;
    }
    v16 = 0;
    v52 = 0;
    if ( v50 && v51 )
    {
      if ( (a3 & 1) != 0 )
      {
        v17 = ppv;
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v52);
        v19 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, int, void **))(*(_DWORD *)v17 + 12))(
                        *(_DWORD *)(*(_DWORD *)v17 + 12),
                        v17,
                        L"http",
                        0,
                        1,
                        v18);
        if ( (int)v19 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v54,
            (unsigned int)retaddr,
            L"http",
            v52,
            v50);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v19,
            v34,
            v35,
            v36);
        v20 = ppv;
        v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v52);
        v22 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, _DWORD, int, void **))(*(_DWORD *)v20 + 12))(
                        *(_DWORD *)(*(_DWORD *)v20 + 12),
                        v20,
                        L"https",
                        0,
                        1,
                        v21);
        if ( (int)v22 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v54,
            (unsigned int)retaddr,
            L"https",
            v52,
            v51);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v22,
            v34,
            v35,
            v36);
      }
      v23 = (void *)UserAssocSet(v14, (int)v50, a3);
      if ( (int)v23 >= 0 || (LOBYTE(v24) = 1, v23 == (void *)-2147024891) )
        LOBYTE(v24) = 0;
      if ( (_BYTE)v24 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          v23,
          v34,
          v35,
          v36);
      v25 = UserAssocSet(v24, (int)v51, a3);
      v8 = (void *)v25;
      if ( v25 < 0 && v25 != -2147024891 )
        v16 = 1;
      v26 = retaddr;
      if ( !v16 )
        goto LABEL_46;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v27 = ppv;
        v28 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v52);
        v29 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, _DWORD, int, void **))(*(_DWORD *)v27 + 12))(
                        *(_DWORD *)(*(_DWORD *)v27 + 12),
                        v27,
                        v48,
                        0,
                        1,
                        v28);
        if ( (int)v29 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v54,
            (unsigned int)retaddr,
            v48,
            v52,
            v47);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v29,
            v34,
            v35,
            v36);
      }
      v30 = UserAssocSet(v14, (int)v47, a3);
      v8 = (void *)v30;
      if ( v30 < 0 && v30 != -2147024891 )
        v16 = 1;
      v26 = retaddr;
      if ( !v16 )
        goto LABEL_46;
    }
    wil::details::in1diag3::_Log_Hr(
      v26,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v8,
      v34,
      v35,
      v36);
LABEL_46:
    if ( v52 )
    {
      v42 = v52;
      v41 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v42);
    }
    if ( v51 )
    {
      v40 = v51;
      v39 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v39, &v40);
    }
    if ( v50 )
    {
      v38 = v50;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
    v4 = v48;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    219,
    (int)retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v9,
    v34,
    v35,
    v36);
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v54 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v54);
  wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v62);
  v63 = 0;
  wil::details::shared_buffer::reset(v61);
  v63 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v60);
  if ( *(_DWORD *)v58 == 1 )
  {
    *(_DWORD *)v58 = 2;
    v15 = DefaultAssocLogging::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v15, v59);
  }
  *(_DWORD *)v58 = 3;
  if ( v56 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v55);
  return v8;
}
