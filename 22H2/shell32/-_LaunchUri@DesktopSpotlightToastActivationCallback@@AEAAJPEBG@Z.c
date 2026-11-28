/*
 * XREFs of ?_LaunchUri@DesktopSpotlightToastActivationCallback@@AEAAJPEBG@Z @ 0x1801419C8
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C56F8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180254EC4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DesktopSpotlightToastActivationCallback::_LaunchUri(
        DesktopSpotlightToastActivationCallback *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, __int64 *); // r14
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rdi
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&string,
    L"Windows.System.Launcher",
    0x18u,
    0x17u);
  v3 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_00000035_0000_0000_c000_000000000046, &v17);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
    v6 = **v17;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    ActivationFactory = v6(v5, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, &v16);
    if ( ActivationFactory >= 0 )
    {
      v19 = 0LL;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (HSTRING_HEADER *)&string,
        L"Windows.Foundation.Uri",
        0x17u,
        0x16u);
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16],
                            &v19);
      if ( ActivationFactory >= 0 )
      {
        v15 = 0LL;
        v7 = v19;
        v8 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
        v9 = -1LL;
        do
          ++v9;
        while ( a2[v9] );
        if ( v9 > 0xFFFFFFFF )
        {
          LODWORD(v9) = -1;
          RaiseException(0xC000000D, 1u, 0, 0LL);
        }
        WindowsCreateStringReference(a2, v9, &hstringHeader, &string);
        ActivationFactory = v8(v7, string, &v15);
        if ( ActivationFactory >= 0 )
        {
          v18 = 0LL;
          v10 = v16;
          v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 64LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
          ActivationFactory = v11(v10, v15, &v18);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)ActivationFactory;
}
