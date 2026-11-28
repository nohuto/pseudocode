/*
 * XREFs of _lambda_6b07abdfc596c3c2464b216300f2affb_::operator() @ 0x1014C90F
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_6b07abdfc596c3c2464b216300f2affb___1_IInspectable___HSTRING_____::Invoke @ 0x1014CC20 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_1014CC20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101A5076 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101A7FAD (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YGJPAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101A8181 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705 (--$-0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z.c)
 */

int __stdcall lambda_6b07abdfc596c3c2464b216300f2affb_::operator()(int a1, HSTRING string)
{
  const unsigned __int16 *v2; // ecx
  int v3; // esi
  void *v4; // eax
  PCWSTR StringRawBuffer; // eax
  int v6; // edi
  const WCHAR *v7; // esi
  void *v8; // eax
  void *v9; // eax
  int v10; // edi
  void *v11; // eax
  int v12; // ecx
  int v13; // edi
  unsigned int v15; // [esp+Eh] [ebp-70h]
  const char *v16; // [esp+12h] [ebp-6Ch]
  int v17; // [esp+16h] [ebp-68h]
  int v18; // [esp+1Eh] [ebp-60h] BYREF
  int v19; // [esp+22h] [ebp-5Ch] BYREF
  int v20; // [esp+26h] [ebp-58h] BYREF
  int v21; // [esp+2Ah] [ebp-54h] BYREF
  int v22; // [esp+2Eh] [ebp-50h] BYREF
  HSTRING v23; // [esp+32h] [ebp-4Ch] BYREF
  HSTRING v24; // [esp+4Ah] [ebp-34h] BYREF
  HSTRING v25; // [esp+62h] [ebp-1Ch] BYREF
  void *retaddr; // [esp+82h] [ebp+4h]

  if ( WindowsIsStringEmpty(string) )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      48,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      (void *)0x80070057,
      v15,
      v16,
      v17);
  }
  else
  {
    v22 = 0;
    Windows::Internal::StringReference::StringReference(&v24, (const unsigned __int16 (*)[23])v2);
    v4 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(&v22);
    v3 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      v20 = 0;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
      v6 = v22;
      v7 = StringRawBuffer;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      Windows::Internal::StringReference::_ConstructorHelper(&v23, v7);
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v6 + 24))(
                     *(_DWORD *)(*(_DWORD *)v6 + 24),
                     v6,
                     v23,
                     &v20);
      v3 = (int)v8;
      if ( (int)v8 >= 0 )
      {
        v21 = 0;
        Windows::Internal::StringReference::StringReference(&v25, L"Windows.System.Launcher");
        v9 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(&v21);
        v3 = (int)v9;
        if ( (int)v9 >= 0 )
        {
          v10 = v21;
          v19 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
          v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v10 + 32))(
                          *(_DWORD *)(*(_DWORD *)v10 + 32),
                          v10,
                          v20,
                          &v19);
          v3 = (int)v11;
          if ( (int)v11 >= 0 )
          {
            v13 = v19;
            HIBYTE(v18) = 0;
            v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                   v19,
                   8,
                   v12);
            if ( v3 < 0
              || (v3 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v13 + 32))(
                         *(_DWORD *)(*(_DWORD *)v13 + 32),
                         v13,
                         (char *)&v18 + 3),
                  v3 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                59,
                (int)retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
                (void *)v3,
                v15,
                v16,
                v17);
            }
            else
            {
              if ( !HIBYTE(v18) )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
                  (void *)0x80004005,
                  v15,
                  v16,
                  v17);
              v3 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              57,
              (int)retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
              v11,
              v15,
              v16,
              v17);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            55,
            (int)retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
            v9,
            v15,
            v16,
            v17);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          53,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          v8,
          v15,
          v16,
          v17);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        51,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        v4,
        v15,
        v16,
        v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
  }
  return v3;
}
