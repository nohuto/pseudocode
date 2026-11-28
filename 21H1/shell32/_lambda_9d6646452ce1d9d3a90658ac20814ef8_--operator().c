/*
 * XREFs of _lambda_9d6646452ce1d9d3a90658ac20814ef8_::operator() @ 0x69987AA9
 * Callers:
 *     _lambda_e6e4f0b47c1c6491a5c4a388b11de09f_::_lambda_invoker_stdcall_ @ 0x699878B0 (_lambda_e6e4f0b47c1c6491a5c4a388b11de09f_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YGJPAXPAUHINSTANCE__@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x698FAC6A (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-C.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699623BF (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@Y.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69A632DE (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@detail.c)
 */

int __thiscall lambda_9d6646452ce1d9d3a90658ac20814ef8_::operator()(void *this)
{
  void *v1; // eax
  int LastError; // esi
  HANDLE FileW; // eax
  HANDLE v4; // esi
  void *v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  const char *v8; // [esp+8h] [ebp-28h]
  ULONG Flags; // [esp+10h] [ebp-20h] BYREF
  BYTE SigningLevel[4]; // [esp+14h] [ebp-1Ch] BYREF
  LPCWSTR lpFileName; // [esp+18h] [ebp-18h] BYREF
  HANDLE SourceFiles[5]; // [esp+1Ch] [ebp-14h] BYREF

  lpFileName = 0;
  SourceFiles[4] = 0;
  v1 = (void *)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
                 (int)this,
                 0,
                 (char *)&lpFileName);
  LastError = (int)v1;
  if ( (int)v1 >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0, 3u, 0, 0);
    SourceFiles[0] = FileW;
    if ( FileW == (HANDLE)-1 || !FileW )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                    v6,
                    (unsigned int)v7,
                    v8);
    }
    else
    {
      if ( NtGetCachedSigningLevel(FileW, &Flags, SigningLevel, 0, 0, 0) >= 0
        && NtCompareSigningLevels(SigningLevel[0], 0xCu) >= 0
        || (v4 = SourceFiles[0],
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(-1),
            NtSetCachedSigningLevel(4u, 0xCu, SourceFiles, 1u, v4) >= 0) )
      {
        byte_69D43BDC = 1;
      }
      LastError = 0;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>((int *)SourceFiles);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v1,
      (unsigned int)v6,
      v7,
      (int)v8);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&lpFileName);
  return LastError;
}
