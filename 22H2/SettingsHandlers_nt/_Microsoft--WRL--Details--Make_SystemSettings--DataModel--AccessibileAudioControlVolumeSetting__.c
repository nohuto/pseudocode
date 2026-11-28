/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::AccessibileAudioControlVolumeSetting__::_1_::dtor$0 @ 0x18022AFA5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180014E5C (--1-$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::AccessibileAudioControlVolumeSetting__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting>::~ComPtr<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting>(*(__int64 **)(a2 + 80));
  }
  return result;
}
