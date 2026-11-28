/*
 * XREFs of ??R_lambda_f514b7d7a4bf1295c9808fb12a890baa_@@QEBAJPEBGPEAPEAG@Z @ 0x1803B198C
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803B9E08 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033078 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1803BA16C (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall _lambda_f514b7d7a4bf1295c9808fb12a890baa_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v5; // rcx
  const WCHAR *v7; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  HSTRING v11; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v13; // rcx
  const WCHAR *v14; // rsi
  HRESULT v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  HRESULT v18; // eax
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v21; // [rsp+50h] [rbp+30h] BYREF
  PWSTR pszPath; // [rsp+60h] [rbp+40h] BYREF
  PWSTR ppszPathOut; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = *a1;
  if ( !v5 )
  {
    v11 = a1[1];
    if ( !v11 )
      return 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&pszPath, StringRawBuffer);
    if ( !pszPath )
      return 0LL;
    v13 = a1[1];
    v21 = 0;
    v14 = WindowsGetStringRawBuffer(v13, 0LL);
    v15 = IsMrtResourceRedirectionEnabled(v14, &v21);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 275LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v15);
LABEL_25:
      if ( pszPath )
        CoTaskMemFree(pszPath);
      return v9;
    }
    if ( v21 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( pszPath[v17] );
      v15 = PathCchRemoveFileSpec(pszPath, v17 + 1);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 281LL;
        goto LABEL_24;
      }
      ppszPathOut = 0LL;
      v18 = PathAllocCombine(pszPath, L"Resources", 1u, &ppszPathOut);
      v9 = v18;
      if ( v18 < 0 )
      {
        v19 = 283LL;
        goto LABEL_18;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath,
        0LL);
      v18 = PathAllocCombine(ppszPathOut, v14, 1u, &pszPath);
      v9 = v18;
      if ( v18 < 0 )
      {
        v19 = 284LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v18);
        if ( ppszPathOut )
          LocalFree(ppszPathOut);
        goto LABEL_25;
      }
      if ( ppszPathOut )
        LocalFree(ppszPathOut);
    }
    v15 = PathAllocCombine(pszPath, a2, 1u, a3);
    v9 = v15;
    if ( v15 >= 0 )
    {
      if ( pszPath )
        CoTaskMemFree(pszPath);
      return 0LL;
    }
    v16 = 287LL;
    goto LABEL_24;
  }
  v7 = WindowsGetStringRawBuffer(v5, 0LL);
  v8 = PathAllocCombine(v7, a2, 1u, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v8);
    return v9;
  }
  return 0LL;
}
