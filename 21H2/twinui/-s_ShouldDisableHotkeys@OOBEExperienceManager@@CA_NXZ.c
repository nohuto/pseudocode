/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x1802F0080
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x1802F0290 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180036440 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018D458 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool OOBEExperienceManager::s_ShouldDisableHotkeys(void)
{
  HRESULT v0; // eax
  const char *v1; // r9
  __int64 v2; // rdi
  const char *v3; // r9
  HRESULT v4; // eax
  bool v5; // di
  const char *v6; // r9
  bool v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PWSTR ppszPath; // [rsp+40h] [rbp+8h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    v0 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x5000u, 0LL, &ppszPath);
    if ( v0 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v0);
    v2 = -1LL;
    do
      ++v2;
    while ( ppszPath[v2] );
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPathOut,
      (char *)ppszPath,
      v2 + 37,
      v1);
    if ( !pszPathOut )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v3);
    v4 = PathCchCombine(pszPathOut, v2 + 37, ppszPath, L"setup\\scripts\\DisableCMDRequest.TAG");
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = PathFileExistsW(pszPathOut);
    v8 = v5;
    CoTaskMemFree(pszPathOut);
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE7,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v6);
    return v8;
  }
  return v5;
}
