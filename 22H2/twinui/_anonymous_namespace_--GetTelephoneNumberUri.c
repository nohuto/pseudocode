/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x1801385C8
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x1801381B0 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180139930 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::GetTelephoneNumberUri(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF
  HSTRING v15; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = (**a1)(a1, &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3, &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    WindowsDeleteString(0LL);
    v15 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v15);
    if ( v4 >= 0 )
    {
      v6 = v13;
      WindowsDeleteString(0LL);
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)&v10,
               (__int64)L"tel:%s",
               StringRawBuffer);
        if ( v4 >= 0 )
        {
          v8 = v10;
          v10 = 0LL;
          v12 = 0LL;
          v11 = 0LL;
          *a2 = v8;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v4;
}
