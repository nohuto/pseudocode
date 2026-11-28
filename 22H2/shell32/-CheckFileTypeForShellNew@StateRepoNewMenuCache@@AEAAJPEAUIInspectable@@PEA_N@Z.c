/*
 * XREFs of ?CheckFileTypeForShellNew@StateRepoNewMenuCache@@AEAAJPEAUIInspectable@@PEA_N@Z @ 0x18005AD40
 * Callers:
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18005ACB8 (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180200A14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StateRepoNewMenuCache::CheckFileTypeForShellNew(
        StateRepoNewMenuCache *this,
        struct IInspectable *a2,
        bool *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING, char *); // rdi
  HRESULT v10; // eax
  int v11; // edx
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, _BYTE *); // rdi
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  bool v18; // al
  __int64 v20; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  char v23; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v24[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a3 = 0;
  v25 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v25);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 208LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6,
      (int)hstringHeader.Reserved.Reserved1);
    goto LABEL_10;
  }
  v8 = v25;
  v9 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v25 + 64LL);
  string = 0LL;
  v10 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10, v11, v12);
    __debugbreak();
  }
  v6 = v9(v8, string, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 213LL;
    goto LABEL_17;
  }
  v13 = v25;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v25 + 64LL);
  string = 0LL;
  v15 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &hstringHeader, &string);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
    __debugbreak();
  }
  v6 = v14(v13, string, v24);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 215LL;
    goto LABEL_17;
  }
  v18 = v23 || v24[0];
  *a3 = v18;
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  return v7;
}
