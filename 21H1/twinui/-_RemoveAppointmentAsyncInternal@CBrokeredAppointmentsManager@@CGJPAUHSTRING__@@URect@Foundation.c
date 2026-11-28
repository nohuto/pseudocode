/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C54A0 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Win.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C54D0 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C5500 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@F.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@@?$COperationLambdaVar@$0A@V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_cfb5193140cc7c2e742216d3e494dff8_@@@Z @ 0x101BDB61 (--$-0V_lambda_cfb5193140cc7c2e742216d3e494dff8_@@@-$COperationLambdaVar@$0A@V_lambda_cfb5193140c.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@_N@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF289 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ??0_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAE@ABV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@ABURect@Foundation@Windows@@ABW4Placement@Popups@UI@4@AB_NABUDateTime@34@0ABQAUHWND__@@@Z @ 0x101BF5FE (--0_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAE@ABV-$CCaptureByMoving@V-$CMemString@UCMemStrin.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING a1,
        int a2,
        uintptr_t StackCookie,
        int a4,
        int a5,
        int a6,
        int a7)
{
  HSTRING v7; // esi
  void *v8; // edi
  int CallingApplicationWindowAndVerifyVisibility; // ebx
  HSTRING v10; // edi
  unsigned __int16 *StringRawBuffer; // eax
  int v12; // ecx
  _DWORD *v13; // ebx
  _DWORD *v14; // eax
  _DWORD *v15; // eax
  CallerIdentity *v17; // [esp+0h] [ebp-80h]
  HINSTANCE v18; // [esp+0h] [ebp-80h]
  unsigned __int16 **v19; // [esp+4h] [ebp-7Ch]
  unsigned int v20; // [esp+4h] [ebp-7Ch]
  HSTRING string; // [esp+Ch] [ebp-74h] BYREF
  bool v22; // [esp+13h] [ebp-6Dh] BYREF
  LPVOID v23; // [esp+14h] [ebp-6Ch] BYREF
  _DWORD v24[2]; // [esp+18h] [ebp-68h] BYREF
  int v25; // [esp+20h] [ebp-60h] BYREF
  int v26; // [esp+24h] [ebp-5Ch] BYREF
  _DWORD *v27; // [esp+28h] [ebp-58h]
  _DWORD v28[3]; // [esp+2Ch] [ebp-54h] BYREF
  LPVOID v29[12]; // [esp+38h] [ebp-48h] BYREF
  _DWORD v30[5]; // [esp+68h] [ebp-18h] BYREF

  v24[0] = StackCookie;
  v30[0] = a4;
  v26 = a2;
  string = a1;
  v27 = (_DWORD *)HIDWORD(StackCookie);
  v30[1] = a5;
  v30[2] = a6;
  v30[3] = a7;
  v7 = 0;
  v8 = 0;
  *(_DWORD *)HIDWORD(StackCookie) = 0;
  v23 = 0;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v25,
                                                  0);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(v17, v19);
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      goto LABEL_15;
    v10 = string;
    if ( WindowsIsStringEmpty(string) )
    {
      CallingApplicationWindowAndVerifyVisibility = -2147024809;
      OriginateErrorWithResourceString(0, -2147024809, 0x2BC8u, v18, v20);
    }
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
    {
LABEL_15:
      v8 = v23;
    }
    else
    {
      string = 0;
      CoTaskMemFree(0);
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0);
      CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                      StringRawBuffer,
                                                      wcslen(StringRawBuffer),
                                                      (int)&string,
                                                      (unsigned __int16 **)&string);
      if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      {
        v8 = v23;
        v7 = string;
      }
      else
      {
        v12 = v24[0];
        v22 = v24[0] != 0;
        if ( v24[0] )
        {
          v24[0] = *(_DWORD *)v24[0];
          v24[1] = *(_DWORD *)(v12 + 4);
        }
        v8 = 0;
        v28[0] = 1;
        v28[1] = 4;
        v28[2] = 0;
        v13 = _lambda_cfb5193140cc7c2e742216d3e494dff8_::_lambda_cfb5193140cc7c2e742216d3e494dff8_(
                v29,
                &string,
                v30,
                &v26,
                &v22,
                v24,
                &v23,
                &v25);
        v14 = operator new(0x40u);
        if ( v14 )
          v15 = Windows::Internal::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>::COperationLambdaVar<0,_lambda_cfb5193140cc7c2e742216d3e494dff8_,Windows::Internal::CBasicResult<unsigned char,0>,>(
                  v14,
                  (int)v13);
        else
          v15 = 0;
        CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                        v27,
                                                        (int)v28,
                                                        (int)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
                                                        1,
                                                        (void (__thiscall ***)(_DWORD, int))v15);
        CoTaskMemFree(v29[10]);
        CoTaskMemFree(v29[0]);
        CoTaskMemFree(string);
        CoTaskMemFree(v23);
      }
      CoTaskMemFree(v7);
    }
  }
  CoTaskMemFree(v8);
  return CallingApplicationWindowAndVerifyVisibility;
}
