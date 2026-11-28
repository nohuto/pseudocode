/*
 * XREFs of ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180091310
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180090E94 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     _lambda_49b72486891a7c495fcc37fd7753909e_::operator() @ 0x180121E6C (_lambda_49b72486891a7c495fcc37fd7753909e_--operator().c)
 * Callees:
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x18008596C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
        __int64 a1,
        HMODULE a2,
        int *a3,
        const char *a4)
{
  unsigned __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  LPWSTR v9; // rdi
  DWORD ModuleFileNameW; // eax
  void *v11; // rbp
  DWORD v13; // ebx
  unsigned int LastError; // ebx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  LPWSTR lpFilename; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  lpFilename = 0LL;
  v6 = 128LL;
  while ( 1 )
  {
    v7 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
           (char *)&lpFilename,
           0LL,
           v6 - 1,
           a4);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v9 = lpFilename;
    ModuleFileNameW = GetModuleFileNameW(a2, lpFilename, v6);
    if ( !ModuleFileNameW )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x123,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
                    a4);
      if ( v9 )
        CoTaskMemFree(v9);
      return LastError;
    }
    if ( ModuleFileNameW < v6 )
    {
      lpFilename = 0LL;
      if ( a3 != &v15 )
      {
        v11 = *(void **)a3;
        if ( *(_QWORD *)a3 )
        {
          v13 = GetLastError();
          CoTaskMemFree(v11);
          SetLastError(v13);
        }
        *(_QWORD *)a3 = v9;
        v9 = 0LL;
      }
      if ( v9 )
        CoTaskMemFree(v9);
      return 0LL;
    }
    if ( v6 == 32744 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
        a4);
      __debugbreak();
    }
    v6 *= 2LL;
    if ( v6 > 0x7FE8 )
      v6 = 32744LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10A,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v7,
    v15);
  if ( lpFilename )
    CoTaskMemFree(lpFilename);
  return v8;
}
