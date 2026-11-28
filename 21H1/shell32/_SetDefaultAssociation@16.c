/*
 * XREFs of _SetDefaultAssociation@16 @ 0x69CC5313
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     _SetDefaultAssociationForAssocHandler@12 @ 0x69CC5953 (_SetDefaultAssociationForAssocHandler@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69969402 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6996D18B (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A977EE (--_GRefAndObject@-$shared_object@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69ABA2B2 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?IsBrowserExtension@@YG_NPBG@Z @ 0x69CC406D (-IsBrowserExtension@@YG_NPBG@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x69CC4C64 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z @ 0x69CC4EB1 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXKPBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x69CC4F4D (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 *     _GenerateUserAssocChangeNotification@4 @ 0x69CC521C (_GenerateUserAssocChangeNotification@4.c)
 */

void *__fastcall SetDefaultAssociation(unsigned __int16 *a1, unsigned __int16 *a2, int a3, char a4)
{
  unsigned __int16 *v5; // edi
  int v6; // ecx
  void *v7; // esi
  void *v8; // eax
  void *v9; // ebx
  _DWORD *v10; // esi
  _DWORD *v11; // eax
  void *v12; // eax
  struct DefaultAssocLogging *v13; // eax
  LPVOID v14; // edi
  _DWORD *v15; // eax
  void *v16; // eax
  LPVOID v17; // edi
  _DWORD *v18; // eax
  void *v19; // eax
  void *v20; // eax
  void *v22; // eax
  LPVOID v24; // edi
  _DWORD *v25; // eax
  void *v26; // eax
  void *v27; // eax
  struct DefaultAssocLogging *v29; // eax
  void *v30; // eax
  unsigned int v32; // [esp+0h] [ebp-124h]
  const char *v33; // [esp+4h] [ebp-120h]
  int v34; // [esp+8h] [ebp-11Ch]
  void (__stdcall *v35)(LPVOID); // [esp+10h] [ebp-114h] BYREF
  void (__stdcall *v36)(LPVOID); // [esp+14h] [ebp-110h] BYREF
  void (__stdcall *v37)(LPVOID); // [esp+18h] [ebp-10Ch] BYREF
  void (__stdcall *v38)(LPVOID); // [esp+1Ch] [ebp-108h] BYREF
  void (__stdcall *v39)(LPVOID); // [esp+20h] [ebp-104h] BYREF
  unsigned __int16 *v40; // [esp+24h] [ebp-100h]
  unsigned __int16 *v41; // [esp+28h] [ebp-FCh]
  void *v42; // [esp+2Ch] [ebp-F8h] BYREF
  unsigned __int16 *v43; // [esp+30h] [ebp-F4h] BYREF
  unsigned __int16 *v44; // [esp+34h] [ebp-F0h] BYREF
  unsigned __int16 *v45; // [esp+38h] [ebp-ECh] BYREF
  LPVOID ppv; // [esp+3Ch] [ebp-E8h] BYREF
  unsigned __int16 *v47; // [esp+40h] [ebp-E4h] BYREF
  unsigned __int16 *v48; // [esp+44h] [ebp-E0h] BYREF
  unsigned __int16 *v49; // [esp+48h] [ebp-DCh] BYREF
  unsigned __int16 *v50; // [esp+4Ch] [ebp-D8h] BYREF
  unsigned __int16 *v51; // [esp+50h] [ebp-D4h] BYREF
  void **v52; // [esp+54h] [ebp-D0h] BYREF
  _BYTE v53[12]; // [esp+58h] [ebp-CCh] BYREF
  int v54; // [esp+64h] [ebp-C0h]
  int v55; // [esp+70h] [ebp-B4h]
  GUID v56[2]; // [esp+78h] [ebp-ACh] BYREF
  _BYTE v57[104]; // [esp+98h] [ebp-8Ch] BYREF
  volatile signed __int32 *v58[3]; // [esp+100h] [ebp-24h] BYREF
  void *lpMem; // [esp+10Ch] [ebp-18h]
  int v60; // [esp+120h] [ebp-4h]
  unsigned int retaddr; // [esp+128h] [ebp+4h]

  v40 = a2;
  v5 = a1;
  v41 = a1;
  if ( !IsBrowserExtension(a1) || (a4 & 0x40) == 0 )
  {
    v30 = UserAssocSet((char *)2, (int)a2, a3);
    v7 = v30;
    if ( (int)v30 >= 0 )
      goto LABEL_74;
    if ( v30 != (void *)-2147024891 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v30,
        v32,
        v33,
        v34);
LABEL_73:
    if ( (int)v7 < 0 )
      return v7;
LABEL_74:
    GenerateUserAssocChangeNotification(v5);
    return v7;
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v52,
    (int)"ChangeDefaultBrowser",
    v6);
  v52 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)&v52);
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v7 = (void *)CoCreateInstance(
                 &CLSID_ApplicationAssociationRegistration,
                 0,
                 3u,
                 &_GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                 &ppv);
  if ( (int)v7 < 0 )
  {
LABEL_60:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)&v52);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v52,
      (int)v7);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    v52 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
    v60 = 11;
    if ( lpMem )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
        wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          (char *)lpMem,
          (int)lpMem);
      lpMem = 0;
    }
    LOBYTE(v60) = 13;
    wil::details::shared_buffer::reset(v58);
    LOBYTE(v60) = 12;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
    if ( v55 == 1 )
    {
      v55 = 2;
      v29 = DefaultAssocLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v29 + 1), v56);
    }
    v55 = 3;
    LOBYTE(v60) = 11;
    if ( v54 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
    v60 = -1;
    goto LABEL_73;
  }
  v42 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v42);
  v8 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                 &v42);
  v7 = v8;
  if ( (int)v8 >= 0 )
  {
    v43 = 0;
    v44 = 0;
    v60 = -1;
    v9 = v42;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v44);
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v43);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, unsigned __int16 *, _DWORD *, _DWORD *))(*(_DWORD *)v9 + 64))(
                    *(_DWORD *)(*(_DWORD *)v9 + 64),
                    v9,
                    v41,
                    v40,
                    v11,
                    v10);
    v7 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        v12,
        v32,
        v33,
        v34);
      v60 = 2;
      if ( v44 )
      {
        v51 = v44;
        v39 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v39, &v51);
      }
      v60 = 3;
      if ( v43 )
      {
        v50 = v43;
        v38 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v50);
      }
      v60 = -1;
      goto LABEL_12;
    }
    v45 = 0;
    v60 = -1;
    if ( v43 && v44 )
    {
      if ( (a3 & 1) != 0 )
      {
        v14 = ppv;
        v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v45);
        v16 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, int, _DWORD *))(*(_DWORD *)v14 + 12))(
                        *(_DWORD *)(*(_DWORD *)v14 + 12),
                        v14,
                        L"http",
                        0,
                        1,
                        v15);
        if ( (int)v16 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v52,
            retaddr,
            L"http",
            v45,
            v43);
        else
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v16,
            v32,
            v33,
            v34);
        v17 = ppv;
        v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v45);
        v19 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, _DWORD, int, _DWORD *))(*(_DWORD *)v17 + 12))(
                        *(_DWORD *)(*(_DWORD *)v17 + 12),
                        v17,
                        L"https",
                        0,
                        1,
                        v18);
        if ( (int)v19 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v52,
            retaddr,
            L"https",
            v45,
            v44);
        else
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v19,
            v32,
            v33,
            v34);
      }
      v20 = UserAssocSet((char *)2, (int)v43, a3);
      if ( (int)v20 < 0 && v20 != (void *)-2147024891 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          v20,
          v32,
          v33,
          v34);
      v22 = UserAssocSet((char *)2, (int)v44, a3);
      v7 = v22;
      if ( (int)v22 >= 0 || v22 == (void *)-2147024891 )
        goto LABEL_53;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v24 = ppv;
        v25 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v45);
        v26 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, _DWORD, int, _DWORD *))(*(_DWORD *)v24 + 12))(
                        *(_DWORD *)(*(_DWORD *)v24 + 12),
                        v24,
                        v41,
                        0,
                        1,
                        v25);
        if ( (int)v26 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)&v52,
            retaddr,
            v41,
            v45,
            v40);
        else
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            v26,
            v32,
            v33,
            v34);
      }
      v27 = UserAssocSet((char *)2, (int)v40, a3);
      v7 = v27;
      if ( (int)v27 >= 0 || v27 == (void *)-2147024891 )
        goto LABEL_53;
    }
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v7,
      v32,
      v33,
      v34);
LABEL_53:
    v60 = 8;
    if ( v45 )
    {
      v49 = v45;
      v37 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v49);
    }
    v60 = 9;
    if ( v44 )
    {
      v48 = v44;
      v36 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v48);
    }
    v60 = 10;
    if ( v43 )
    {
      v47 = v43;
      v35 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v35, &v47);
    }
    v60 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v42);
    v5 = v41;
    goto LABEL_60;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v8,
    v32,
    v33,
    v34);
LABEL_12:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v42);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v52 = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
  v60 = 4;
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  LOBYTE(v60) = 6;
  wil::details::shared_buffer::reset(v58);
  LOBYTE(v60) = 5;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
  if ( v55 == 1 )
  {
    v55 = 2;
    v13 = DefaultAssocLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v13 + 1), v56);
  }
  v55 = 3;
  LOBYTE(v60) = 4;
  if ( v54 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  v60 = -1;
  return v7;
}
