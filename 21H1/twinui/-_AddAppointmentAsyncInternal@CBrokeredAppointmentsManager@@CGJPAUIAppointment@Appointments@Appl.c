/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5400 (-ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointments@Applicat.c)
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5450 (-ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointm.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@QAE@$$QAV_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@Z @ 0x101BDAE1 (--$-0V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@@-$COperationLambdaVar@$0A@V_lambda_4f9313d2456.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@PAUHSTRING__@@@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x101BF1E0 (--$MakeAsyncHelper@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationCompl.c)
 *     ??0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@ABV?$CCaptureByMoving@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@ABQAUHWND__@@ABV?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@ABURect@Foundation@Windows@@ABW4Placement@Popups@UI@8@@Z @ 0x101BF4A7 (--0_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAE@ABV-$CCaptureByMoving@V-$CMemString@UCMemStrin.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@PAPAG@Z @ 0x101C62F6 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CGJPAPAUHWND__@@P.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6AA3 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CGJPAUIAppointment@App.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x101C6DC6 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointment.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z @ 0x103E2D92 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YGJPAPAG@Z.c)
 */

int __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(int a1, int *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  int CallingApplicationWindowAndVerifyVisibility; // ebx
  void *v6; // esi
  int *v7; // ebx
  _DWORD *v8; // eax
  int *v9; // ecx
  _DWORD *v10; // eax
  int v11; // eax
  int v12; // ecx
  struct Windows::ApplicationModel::Appointments::IAppointment *v14; // [esp+0h] [ebp-50h]
  struct Windows::ApplicationModel::Appointments::IAppointment *v15; // [esp+0h] [ebp-50h]
  HWND *v16; // [esp+0h] [ebp-50h]
  CallerIdentity *v17; // [esp+0h] [ebp-50h]
  unsigned __int16 **v18; // [esp+4h] [ebp-4Ch]
  unsigned __int16 **v19; // [esp+4h] [ebp-4Ch]
  LPVOID pv[2]; // [esp+10h] [ebp-40h] BYREF
  int v21; // [esp+18h] [ebp-38h]
  _DWORD v22[3]; // [esp+30h] [ebp-20h] BYREF
  int v23; // [esp+3Ch] [ebp-14h]
  int v24; // [esp+40h] [ebp-10h] BYREF
  int *v25; // [esp+44h] [ebp-Ch]
  int v26; // [esp+48h] [ebp-8h] BYREF
  LPVOID v27; // [esp+4Ch] [ebp-4h] BYREF

  *a4 = 0;
  v4 = a1;
  v25 = a2;
  v23 = a1;
  if ( a1 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(v14);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(v15);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        v6 = 0;
        v27 = 0;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        v16,
                                                        v18);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(v17, v19);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v6 = v27;
          }
          else
          {
            v26 = v4;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v26);
            v22[2] = 0;
            v22[0] = 1;
            v22[1] = 4;
            v7 = _lambda_4f9313d2456badc36e15a1b9f02e99cc_::_lambda_4f9313d2456badc36e15a1b9f02e99cc_(
                   (int *)pv,
                   (int *)&v27,
                   &v24,
                   &v26,
                   v25,
                   &a3);
            v8 = operator new(0x2Cu);
            v9 = std::nothrow;
            if ( v8 )
              v10 = Windows::Internal::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>::COperationLambdaVar<0,_lambda_4f9313d2456badc36e15a1b9f02e99cc_,Windows::Internal::CHSTRINGResult,>(
                      v8,
                      (int)v7);
            else
              v10 = 0;
            v11 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                    a4,
                    (int)v22,
                    (int)L"Windows.Foundation.IAsyncOperation`1<String>",
                    (int)v9,
                    (void (__thiscall ***)(_DWORD, int))v10);
            v12 = v21;
            CallingApplicationWindowAndVerifyVisibility = v11;
            if ( v21 )
            {
              v21 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
              v4 = v23;
            }
            CoTaskMemFree(pv[0]);
            CoTaskMemFree(v27);
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0, -2147467261, 0x2BC6u, (HINSTANCE)v14, (unsigned int)v18);
  }
  return CallingApplicationWindowAndVerifyVisibility;
}
