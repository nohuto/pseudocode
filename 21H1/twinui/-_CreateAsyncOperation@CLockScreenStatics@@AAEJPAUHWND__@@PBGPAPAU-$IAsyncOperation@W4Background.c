/*
 * XREFs of ?_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C618A
 * Callers:
 *     ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372 (-_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x102C2D8E (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_20725e0714ab1f894806bdfa5c0c7b91___ @ 0x102C4EE4 (Windows--Internal--COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__W_ea_102C4EE4.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x102C50D3 (--$MakeAsyncHelper@U-$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windo.c)
 */

HRESULT __stdcall CLockScreenStatics::_CreateAsyncOperation(int a1, unsigned __int16 *a2, _DWORD *a3)
{
  int v3; // esi
  HRESULT v4; // ebx
  int v5; // edi
  void (__thiscall ***v6)(_DWORD, int); // ebx
  _DWORD *v7; // eax
  int *v8; // ecx
  _DWORD *v9; // eax
  _DWORD v11[3]; // [esp+8h] [ebp-14h] BYREF
  int v12; // [esp+14h] [ebp-8h] BYREF
  int v13; // [esp+18h] [ebp-4h] BYREF

  *a3 = 0;
  CreateRefCountedObj<Windows::Internal::String,>(&v13);
  v3 = v13;
  if ( v13 )
  {
    if ( a2 )
      v4 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v13 + 4), (const WCHAR *)a2);
    else
      v4 = -2147467261;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
  {
    v5 = v3;
    v12 = a1;
    v13 = v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
    v6 = 0;
    v11[0] = 1;
    v11[1] = 4;
    v11[2] = 0;
    v7 = operator new(0x14u);
    v8 = std::nothrow;
    if ( v7 )
    {
      v9 = Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_20725e0714ab1f894806bdfa5c0c7b91___(
             v7,
             &v12);
      v5 = v13;
      v6 = (void (__thiscall ***)(_DWORD, int))v9;
    }
    v4 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a3,
           (int)v11,
           (int)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Background.BackgroundAccessStatus>",
           (int)v8,
           v6);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
