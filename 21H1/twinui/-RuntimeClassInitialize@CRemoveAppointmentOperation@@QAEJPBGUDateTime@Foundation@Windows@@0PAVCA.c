/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C505B
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEFAB (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_PolicyCoTaskMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79 (--$-0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PAPAX@Z @ 0x101BE4CA (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHo.c)
 */

HRESULT __thiscall CRemoveAppointmentOperation::RuntimeClassInitialize(
        int this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  HRESULT ActivationFactory; // esi
  HSTRING v8; // esi
  int v9; // edi
  int v10; // ecx
  int v12; // [esp+Ch] [ebp-24h] BYREF
  CHostExperienceManager *v13; // [esp+10h] [ebp-20h] BYREF
  HSTRING string; // [esp+14h] [ebp-1Ch] BYREF

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((int *)(this + 32), a4);
  if ( a2 )
    ActivationFactory = Windows::Internal::String::_InitializeHelper((HSTRING *)(this + 36), (const WCHAR *)a2);
  else
    ActivationFactory = -2147467261;
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = a3
                      ? Windows::Internal::String::_InitializeHelper((HSTRING *)(this + 40), (const WCHAR *)a3)
                      : -2147467261;
    if ( ActivationFactory >= 0 )
    {
      v12 = 0;
      v8 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      ActivationFactory = RoGetActivationFactory(v8, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v12);
      if ( ActivationFactory >= 0 )
      {
        v13 = 0;
        v9 = v12;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int, CHostExperienceManager **))(*(_DWORD *)v9 + 84))(
                              *(_DWORD *)(*(_DWORD *)v9 + 84),
                              v9,
                              a5,
                              a6,
                              &v13);
        if ( ActivationFactory >= 0 )
          ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                                &v13,
                                (int *)(this + 44),
                                v10);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
  }
  return ActivationFactory;
}
