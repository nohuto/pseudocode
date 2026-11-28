/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBG0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C500F
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF055 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_Po_ea_101BF055.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHo.c)
 */

int __thiscall CRemoveAppointmentOperation::RuntimeClassInitialize(
        CRemoveAppointmentOperation *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CAppointmentHostedWindowActivationInfo *a4)
{
  int result; // eax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((int *)this + 8, (int)a4);
  if ( a2 )
    result = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 9, (const WCHAR *)a2);
  else
    result = -2147467261;
  if ( result >= 0 )
  {
    if ( a3 )
      return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 10, (const WCHAR *)a3);
    else
      return -2147467261;
  }
  return result;
}
