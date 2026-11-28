/*
 * XREFs of ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803702E0
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036F920 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMyDocsFolder::_ConfirmMyDocsPath(CMyDocsFolder *this, HWND a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rdx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, PWSTR *); // rdi
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, LPCWSTR *); // rdi
  int v10; // eax
  BOOL IsNetworkPathW; // eax
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpcTitle[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v3 = SHGetKnownFolderPath(&FOLDERID_Documents, 0x8000u, 0LL, &ppszPath);
  if ( v3 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem(
           &FOLDERID_Documents,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppv;
      v7 = *(__int64 (__fastcall **)(void *, __int64, PWSTR *))(*(_QWORD *)ppv + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszPath,
        0LL);
      v4 = v7(v6, 2147844096LL, &ppszPath);
      v3 = v4;
      if ( v4 >= 0 )
      {
        lpcTitle[1] = 0LL;
        PathCompactPathExW(0LL, ppszPath, 0x190u, 0);
        lpcTitle[0] = 0LL;
        v8 = ppv;
        v9 = *(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)lpcTitle,
          0LL);
        v10 = v9(v8, 0LL, lpcTitle);
        v3 = v10;
        if ( v10 >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(0LL);
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)(4245LL - IsNetworkPathW), lpcTitle[0], 0x10u, 0LL, lpcTitle[0]);
          v3 = -2147023673;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFD,
            (__int64)"shell\\shell32\\mydocsfldr.cpp",
            (const char *)(unsigned int)v10);
        }
        if ( lpcTitle[0] )
          CoTaskMemFree((LPVOID)lpcTitle[0]);
        goto LABEL_12;
      }
      v5 = 246LL;
    }
    else
    {
      v5 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\mydocsfldr.cpp",
      (const char *)(unsigned int)v4);
LABEL_12:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}
