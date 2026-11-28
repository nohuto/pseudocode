/*
 * XREFs of SetDefaultAssociation @ 0x1803E6D30
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18013B7EC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803E7258 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803E5240 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1803E5344 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803E59F0 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803E6168 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803E638C (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803E64AC (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     GenerateUserAssocChangeNotification @ 0x1803E6BFC (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1803E7474 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociation(WCHAR *a1, const unsigned __int16 *a2, unsigned int a3, char a4)
{
  bool v4; // al
  LPCWCH *v5; // rsi
  unsigned int v6; // ebx
  HRESULT v11; // ebx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  LPVOID v16; // rbx
  int v17; // eax
  int v18; // edx
  LPVOID v19; // rbx
  int v20; // eax
  int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  LPVOID v25; // rbx
  int v26; // eax
  int v27; // edx
  int v28; // eax
  unsigned __int16 *v30; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v35[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v4 = 0;
  v5 = (LPCWCH *)&c_rgszBrowserExts;
  v6 = 0;
  do
  {
    if ( v6 >= 2 )
      break;
    v4 = CompareStringOrdinal(a1, -1, *v5, -1, 1) == 2;
    ++v6;
    ++v5;
  }
  while ( !v4 );
  if ( !v4 || (a4 & 0x40) == 0 )
  {
    v28 = UserAssocSet(a1, a1, a2, a3);
    v11 = v28;
    if ( v28 >= 0 )
      goto LABEL_50;
    if ( v28 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v28);
LABEL_49:
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_50:
    GenerateUserAssocChangeNotification((char *)a1);
    return (unsigned int)v11;
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
  v35[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
  DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(
          &CLSID_ApplicationAssociationRegistration,
          0LL,
          3u,
          &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
          &ppv);
  if ( v11 < 0 )
  {
LABEL_45:
    DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v35,
      v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
    goto LABEL_49;
  }
  v34[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  v12 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
          ppv,
          &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
          v34);
  v11 = v12;
  if ( v12 >= 0 )
  {
    v33 = 0LL;
    pv = 0LL;
    v13 = v34[0];
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v33,
      0LL);
    v14 = (*(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v13 + 128LL))(
            v13,
            a1,
            a2,
            &v33,
            &pv);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v14);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v33 )
        CoTaskMemFree(v33);
      goto LABEL_14;
    }
    v30 = 0LL;
    if ( v33 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v16 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v30,
          0LL);
        v17 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v16 + 24LL))(
                v16,
                L"http",
                0LL,
                1LL,
                &v30);
        if ( v17 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v35,
            v18,
            L"http",
            v30,
            v33);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE8,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v17);
        v19 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v30,
          0LL);
        v20 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v19 + 24LL))(
                v19,
                L"https",
                0LL,
                1LL,
                &v30);
        if ( v20 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v35,
            v21,
            L"https",
            v30,
            (const unsigned __int16 *)pv);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xED,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v20);
      }
      v22 = UserAssocSet(v15, L"http", v33, a3);
      v23 = v22 + 0x80000000;
      if ( (int)v23 >= 0 && v22 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF4,
          (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v22);
      v11 = UserAssocSet(v23, L"https", pv, a3);
      if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147024891 )
        goto LABEL_38;
      v24 = 247LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v25 = ppv;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v30,
          0LL);
        v26 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v25 + 24LL))(
                v25,
                a1,
                0LL,
                1LL,
                &v30);
        if ( v26 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v35,
            v27,
            (const unsigned __int16 *)a1,
            v30,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xFD,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v26);
      }
      v11 = UserAssocSet(v15, a1, a2, a3);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
        goto LABEL_38;
      v24 = 259LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v24,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v11);
LABEL_38:
    if ( v30 )
      CoTaskMemFree(v30);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v33 )
      CoTaskMemFree(v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDB,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v12);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v35);
  return (unsigned int)v11;
}
