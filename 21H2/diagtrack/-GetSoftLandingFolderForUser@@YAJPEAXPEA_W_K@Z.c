/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180146814
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180146718 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180145E14 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$integral_constant@_.c)
 *     IsOpenStateExplicitPresent @ 0x1801521B4 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(HANDLE hToken, WCHAR *lpPathName, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  HRESULT v8; // eax
  HRESULT v9; // edi
  unsigned __int32 v10; // ebx
  DWORD v11; // ebx
  unsigned __int32 LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF
  __int64 v16; // [rsp+48h] [rbp+20h] BYREF

  v15 = a3;
  if ( !(unsigned __int8)IsOpenStateExplicitPresent() || !(unsigned __int8)IsOpenStateExplicitPresent() )
    return 2147942527LL;
  v5 = OpenStateExplicit(hToken, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
  v16 = v5;
  if ( !v5 )
  {
    v7 = 23LL;
LABEL_20:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v6);
    goto LABEL_21;
  }
  v15 = 260LL;
  if ( !(unsigned int)GetStateFolder(v5, 1LL, lpPathName, &v15) )
  {
    v7 = 26LL;
    goto LABEL_20;
  }
  v15 = 260LL;
  v8 = PathCchCombine(lpPathName, 0x104uLL, lpPathName, L"Tips");
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)v8);
    v10 = v9;
    goto LABEL_22;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v7 = 32LL;
    goto LABEL_20;
  }
  if ( !CreateDirectoryW(lpPathName, 0LL) )
  {
    v11 = GetLastError();
    if ( v11 != 183 )
    {
      if ( !RevertToSelf() )
      {
        v7 = 39LL;
        goto LABEL_20;
      }
      if ( v11 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x28,
                      (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                      (const char *)v11);
LABEL_21:
        v10 = LastError;
        goto LABEL_22;
      }
      v10 = 0;
LABEL_22:
      wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v16);
      return v10;
    }
  }
  if ( !RevertToSelf() )
  {
    v7 = 44LL;
    goto LABEL_20;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v16);
  return 0LL;
}
