/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34@PAPAUIAsyncAction@34@@Z @ 0x101C5630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x101A14A2 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ.c)
 *     ??$?0V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@@?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@@Z @ 0x101BDBA1 (--$-0V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@@-$COperationLambdaVar@$0A@V_lambda_eeaba1764d6.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAUIAsyncAction@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x101BF32F (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(int a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // ebx
  int CallingApplicationWindowAndVerifyVisibility; // esi
  _DWORD *v8; // eax
  int *v9; // ecx
  HWND *v11; // [esp+0h] [ebp-58h]
  unsigned __int16 **v12; // [esp+4h] [ebp-54h]
  int v13; // [esp+10h] [ebp-48h]
  _DWORD v14[3]; // [esp+14h] [ebp-44h] BYREF
  int v15[3]; // [esp+20h] [ebp-38h] BYREF
  char v16; // [esp+2Ch] [ebp-2Ch]
  _DWORD v17[4]; // [esp+30h] [ebp-28h] BYREF
  _DWORD v18[6]; // [esp+40h] [ebp-18h] BYREF

  v6 = 0;
  v15[0] = 0;
  v15[1] = 0;
  *a6 = 0;
  v15[2] = 0;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(v15);
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  v11,
                                                  v12);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v17[0] = a2;
    v17[1] = a3;
    v17[2] = a4;
    v17[3] = a5;
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      v18,
      v15);
    v18[4] = v13;
    v14[0] = 1;
    v14[1] = 4;
    v14[2] = 0;
    v8 = operator new(0x38u);
    v9 = std::nothrow;
    if ( v8 )
      v6 = Windows::Internal::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>::COperationLambdaVar<0,_lambda_eeaba1764d6ddada1fbbe8973f21f260_,Windows::Internal::CNoResult,>(
             v8,
             v17);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    a6,
                                                    (int)v14,
                                                    (int)v9,
                                                    (int)v9,
                                                    (void (__thiscall ***)(_DWORD, int))v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  return CallingApplicationWindowAndVerifyVisibility;
}
