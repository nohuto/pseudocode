/*
 * XREFs of SetDefaultAssociation @ 0x180548570
 * Callers:
 *     ??R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ @ 0x180127FF0 (--R_lambda_acec0d530ef64643e9fc8998ca76cf4c_@@QEBAJXZ.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180548AB4 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180026078 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     UserAssocSet @ 0x18008F994 (UserAssocSet.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800924D4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092708 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     GenerateUserAssocChangeNotification @ 0x1800930F8 (GenerateUserAssocChangeNotification.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x180547C6C (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180547C98 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180547F68 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180548020 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDefaultAssociation(char *a1, const unsigned __int16 *a2, char a3, char a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // di
  LPVOID v13; // rbx
  int v14; // eax
  int v15; // edx
  LPVOID v16; // rbx
  int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  LPVOID v23; // rbx
  int v24; // eax
  int v25; // edx
  int v26; // eax
  unsigned __int16 *v28; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v33[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v32[1] = -2LL;
  if ( !IsBrowserExtension((LPCWCH)a1) || (a4 & 0x40) == 0 )
  {
    v26 = UserAssocSet();
    v8 = v26;
    if ( v26 >= 0 )
      goto LABEL_54;
    if ( v26 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        269LL,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v26);
LABEL_53:
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_54:
    GenerateUserAssocChangeNotification(a1);
    return (unsigned int)v8;
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"ChangeDefaultBrowser");
  v33[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v33);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &ppv);
  if ( v8 < 0 )
  {
LABEL_49:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v33);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v33,
      v8);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v33);
    goto LABEL_53;
  }
  v32[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v32);
  v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
         ppv,
         &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
         v32);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v31 = 0LL;
    pv = 0LL;
    v10 = v32[0];
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v31,
      0LL);
    v11 = (*(__int64 (__fastcall **)(__int64, char *, const unsigned __int16 *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v10 + 128LL))(
            v10,
            a1,
            a2,
            &v31,
            &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v11);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v31 )
        CoTaskMemFree(v31);
      goto LABEL_11;
    }
    v12 = 1;
    v28 = 0LL;
    if ( v31 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v13 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v28,
          0LL);
        v14 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v13 + 24LL))(
                v13,
                L"http",
                0LL,
                1LL,
                &v28);
        if ( v14 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v33,
            v15,
            L"http",
            v28,
            v31);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            232LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v14);
        v16 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v28,
          0LL);
        v17 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v16 + 24LL))(
                v16,
                L"https",
                0LL,
                1LL,
                &v28);
        if ( v17 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v33,
            v18,
            L"https",
            v28,
            (const unsigned __int16 *)pv);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            237LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v17);
      }
      v19 = UserAssocSet();
      if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          244LL,
          (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v19);
      v8 = UserAssocSet();
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 247LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v23 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v28,
          0LL);
        v24 = (*(__int64 (__fastcall **)(LPVOID, char *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v23 + 24LL))(
                v23,
                a1,
                0LL,
                1LL,
                &v28);
        if ( v24 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v33,
            v25,
            (const unsigned __int16 *)a1,
            v28,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            253LL,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v24);
      }
      v8 = UserAssocSet();
      if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024891 )
        v12 = 0;
      v21 = retaddr;
      if ( !v12 )
        goto LABEL_42;
      v22 = 259LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v21,
      v22,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v8);
LABEL_42:
    if ( v28 )
      CoTaskMemFree(v28);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v31 )
      CoTaskMemFree(v31);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v32);
    goto LABEL_49;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v9);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v33);
  return (unsigned int)v8;
}
