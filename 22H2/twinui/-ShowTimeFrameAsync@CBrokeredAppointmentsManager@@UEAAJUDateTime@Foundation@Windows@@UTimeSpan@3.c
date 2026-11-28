/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180162190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$MakeAsyncAction@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@VComTaskPoolHandler@Internal@Windows@@V_lambda_b3150c1118875fb42faa06308da66c49_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAUIAsyncAction@Foundation@1@W4TrustLevel@@$$QEAV_lambda_b3150c1118875fb42faa06308da66c49_@@@Z @ 0x180159B40 (--$MakeAsyncAction@U-$AsyncCausalityOptions@$1-AppointmentsManagerShowTimeFrameAsyncOperationNam.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18016313C (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // r14d
  int CallingApplicationWindowAndVerifyVisibility; // esi
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rax
  _DWORD v13[4]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int16 *v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h]
  __int64 v16; // [rsp+40h] [rbp-9h]
  char v17; // [rsp+48h] [rbp-1h]
  _QWORD v18[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp+17h] BYREF
  char v20; // [rsp+78h] [rbp+2Fh]
  HWND v21; // [rsp+80h] [rbp+37h]
  HWND v22; // [rsp+C8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  v4 = (int)a4;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v22,
                                                  &v14);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v9 = v15;
    v15 = 0LL;
    v13[2] = 0;
    v19[1] = v9;
    v10 = v16;
    v16 = 0LL;
    v19[2] = v10;
    v11 = v14;
    v14 = 0LL;
    v19[0] = v11;
    v21 = v22;
    v18[0] = a2;
    v18[1] = a3;
    v20 = 0;
    v17 = 1;
    v13[0] = 1;
    v13[1] = 4;
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncAction<Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>,Windows::Internal::ComTaskPoolHandler,_lambda_b3150c1118875fb42faa06308da66c49_>(
                                                    (int)v13,
                                                    v4,
                                                    v8,
                                                    (__int64)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
