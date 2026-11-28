/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C51A4
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAUIAppointment@456@AAUDateTime@Foundation@6@AAV7@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAUIAppointment@567@AAUDateTime@Foundation@7@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF0F4 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsPr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PAPAX@Z @ 0x101BE4CA (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHo.c)
 */

HRESULT __thiscall CReplaceAppointmentOperation::RuntimeClassInitialize(
        int this,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7)
{
  HRESULT ActivationFactory; // esi
  HSTRING v9; // esi
  unsigned __int16 *v10; // edi
  int v11; // ecx
  CHostExperienceManager *v13; // [esp+Ch] [ebp-24h] BYREF
  unsigned __int16 *v14; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF

  v14 = a2;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((int *)(this + 36), a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)(this + 32), a3);
  if ( a2 )
    ActivationFactory = Windows::Internal::String::_InitializeHelper((HSTRING *)(this + 44), (const WCHAR *)v14);
  else
    ActivationFactory = -2147467261;
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = a4
                      ? Windows::Internal::String::_InitializeHelper((HSTRING *)(this + 48), (const WCHAR *)a4)
                      : -2147467261;
    if ( ActivationFactory >= 0 )
    {
      v14 = 0;
      v9 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      ActivationFactory = RoGetActivationFactory(v9, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v14);
      if ( ActivationFactory >= 0 )
      {
        v13 = 0;
        v10 = v14;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, unsigned __int16 *, int, int, CHostExperienceManager **))(*(_DWORD *)v10 + 84))(
                              *(_DWORD *)(*(_DWORD *)v10 + 84),
                              v10,
                              a6,
                              a7,
                              &v13);
        if ( ActivationFactory >= 0 )
          ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                                &v13,
                                (int *)(this + 52),
                                v11);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    }
  }
  return ActivationFactory;
}
