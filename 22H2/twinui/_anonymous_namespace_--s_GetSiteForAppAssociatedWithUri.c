/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18013A408
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18013A2F4 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B2F30 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180134980 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     GetAppIdFromProgId @ 0x1803FFE84 (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(
        unsigned __int16 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        struct IUnknown **a3)
{
  int AppIdFromProgId; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  void *v11; // rbx
  PCWSTR StringRawBuffer; // rax
  IUnknown *v13; // rbx
  ImmersiveAssociationHelpers *v14; // rax
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-21h] BYREF
  __int64 v18; // [rsp+40h] [rbp-19h] BYREF
  void *ppv; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v23; // [rsp+78h] [rbp+1Fh]

  ppv = 0LL;
  string = (HSTRING)a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  AppIdFromProgId = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( AppIdFromProgId >= 0 )
  {
    v21 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        v23,
                        &v21);
    if ( AppIdFromProgId >= 0 )
    {
      v18 = 0LL;
      v7 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v8);
      AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          v9[1].Reserved.Reserved1,
                          &v18);
      if ( AppIdFromProgId >= 0 )
      {
        v10 = v18;
        WindowsDeleteString(0LL);
        string = 0LL;
        AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 136LL))(v10, &string);
        if ( AppIdFromProgId >= 0 )
        {
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          v11 = ppv;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          AppIdFromProgId = (*(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 64LL))(
                              v11,
                              StringRawBuffer,
                              1LL,
                              1LL,
                              &hstringHeader);
          if ( AppIdFromProgId >= 0 )
          {
            WindowsDeleteString(0LL);
            v20 = 0LL;
            AppIdFromProgId = GetAppIdFromProgId((unsigned __int16 *)hstringHeader.Reserved.Reserved1, (HSTRING)&v20);
            if ( AppIdFromProgId >= 0 )
            {
              punk = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              AppIdFromProgId = (**a2)(a2, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &punk);
              if ( AppIdFromProgId >= 0 )
              {
                v13 = punk;
                v14 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(v20, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(v13, a1, v14, a3);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            }
            WindowsDeleteString(v20);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AppIdFromProgId;
}
