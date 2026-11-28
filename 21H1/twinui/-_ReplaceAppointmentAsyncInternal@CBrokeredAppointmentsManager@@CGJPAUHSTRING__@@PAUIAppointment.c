/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C5530 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@App.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C5580 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C55E0 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@?$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@Z @ 0x101BDB21 (--$-0V_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@@-$COperationLambdaVar@$0A@V_lambda_70fdd6de5e9.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@PAUHSTRING__@@@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x101BF1E0 (--$MakeAsyncHelper@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationCompl.c)
 *     ??0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@ABV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@ABURect@Foundation@Windows@@ABW4Placement@Popups@UI@4@AB_NABUDateTime@34@0ABQAUHWND__@@ABV?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@@Z @ 0x101BF54C (--0_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAE@ABV-$CCaptureByMoving@V-$CMemString@UCMemStrin.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6AA3 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CGJPAUIAppointment@App.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointment.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        HSTRING a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  void *v6; // esi
  int CallingApplicationWindowAndVerifyVisibility; // ebx
  void *v8; // edi
  unsigned __int16 *StringRawBuffer; // eax
  _DWORD *v10; // ebx
  _DWORD *v11; // eax
  int *v12; // ecx
  _DWORD *v13; // eax
  HSTRING v14; // eax
  int v15; // ecx
  struct Windows::ApplicationModel::Appointments::IAppointment *v17; // [esp+0h] [ebp-78h]
  struct Windows::ApplicationModel::Appointments::IAppointment *v18; // [esp+0h] [ebp-78h]
  CallerIdentity *v19; // [esp+0h] [ebp-78h]
  unsigned __int16 **v20; // [esp+4h] [ebp-74h]
  LPVOID v21[12]; // [esp+10h] [ebp-68h] BYREF
  int v22; // [esp+40h] [ebp-38h]
  _DWORD v23[3]; // [esp+4Ch] [ebp-2Ch] BYREF
  _DWORD v24[2]; // [esp+58h] [ebp-20h] BYREF
  int v25; // [esp+60h] [ebp-18h] BYREF
  HSTRING v26; // [esp+64h] [ebp-14h]
  HSTRING stringa; // [esp+68h] [ebp-10h] BYREF
  LPVOID v28; // [esp+6Ch] [ebp-Ch] BYREF
  LPVOID v29; // [esp+70h] [ebp-8h] BYREF
  bool v30; // [esp+77h] [ebp-1h] BYREF

  v6 = 0;
  stringa = string;
  v26 = a2;
  *a6 = 0;
  if ( a2 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      CallingApplicationWindowAndVerifyVisibility = -2147024809;
      OriginateErrorWithResourceString(0, -2147024809, 0x2BC8u, (HINSTANCE)v17, (unsigned int)v20);
    }
    else
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(v17);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(v18);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          v8 = 0;
          v29 = 0;
          CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                          &v25,
                                                          0);
          if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
          {
            CoTaskMemFree(0);
            CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(v19, v20);
            if ( CallingApplicationWindowAndVerifyVisibility < 0 )
            {
              v8 = v29;
            }
            else
            {
              v28 = 0;
              CoTaskMemFree(0);
              StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0);
              CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                              StringRawBuffer,
                                                              wcslen(StringRawBuffer),
                                                              (int)&v28,
                                                              (unsigned __int16 **)&v28);
              if ( CallingApplicationWindowAndVerifyVisibility < 0 )
              {
                v8 = v29;
                v6 = v28;
              }
              else
              {
                v30 = a5 != 0;
                if ( a5 )
                {
                  v24[0] = *a5;
                  v24[1] = a5[1];
                }
                stringa = v26;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&stringa);
                v8 = 0;
                v23[0] = 1;
                v23[1] = 4;
                v23[2] = 0;
                v10 = _lambda_70fdd6de5e9676ed48497c63ddc595b5_::_lambda_70fdd6de5e9676ed48497c63ddc595b5_(
                        v21,
                        &v28,
                        a3,
                        &a4,
                        &v30,
                        v24,
                        &v29,
                        &v25,
                        &stringa);
                v11 = operator new(0x48u);
                v12 = std::nothrow;
                if ( v11 )
                  v13 = Windows::Internal::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_70fdd6de5e9676ed48497c63ddc595b5_,Windows::Internal::CHSTRINGResult,>(
                          v11,
                          (int)v10);
                else
                  v13 = 0;
                v14 = (HSTRING)Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                 a6,
                                 (int)v23,
                                 (int)L"Windows.Foundation.IAsyncOperation`1<String>",
                                 (int)v12,
                                 (void (__thiscall ***)(_DWORD, int))v13);
                v15 = v22;
                stringa = v14;
                if ( v22 )
                {
                  v22 = 0;
                  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
                }
                CoTaskMemFree(v21[10]);
                CoTaskMemFree(v21[0]);
                CoTaskMemFree(v28);
                CoTaskMemFree(v29);
                (*(void (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
                CallingApplicationWindowAndVerifyVisibility = (int)stringa;
              }
              CoTaskMemFree(v6);
            }
          }
          CoTaskMemFree(v8);
        }
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0, -2147467261, 0x2BC6u, (HINSTANCE)v17, (unsigned int)v20);
  }
  return CallingApplicationWindowAndVerifyVisibility;
}
