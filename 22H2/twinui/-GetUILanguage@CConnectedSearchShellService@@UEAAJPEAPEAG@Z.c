/*
 * XREFs of ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801A67C0
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A222C (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801A9C30 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801A9FA0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801AA1B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x1801AA3F0 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001CB1C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18009F228 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectedSearchShellService::GetUILanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  void *v3; // rcx
  int Error; // edi
  unsigned __int64 v5; // rsi
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-39h]
  ULONG pcchLanguagesBuffer; // [rsp+38h] [rbp-29h] BYREF
  HSTRING string; // [rsp+40h] [rbp-21h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+48h] [rbp-19h] BYREF
  ULONG pulNumLanguages; // [rsp+50h] [rbp-11h] BYREF
  const WCHAR *v17[4]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+17h] BYREF

  v17[3] = (const WCHAR *)-2LL;
  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    pwszLanguagesBuffer = 0LL;
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        string = 0LL;
        memset(v17, 0, 24);
        v5 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17,
          (__int64)pwszLanguagesBuffer,
          0xFFFFFFFFFFFFFFFFuLL);
        WindowsDeleteString(string);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v17, v6);
        Error = Bcp47Normalize(v7[1].Reserved.Reserved1, &string);
        if ( Error >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          do
            ++v5;
          while ( StringRawBuffer[v5] );
          Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, StringRawBuffer, v5, v12, (void **)a2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        WindowsDeleteString(string);
      }
    }
    CoTaskMemFree(pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
