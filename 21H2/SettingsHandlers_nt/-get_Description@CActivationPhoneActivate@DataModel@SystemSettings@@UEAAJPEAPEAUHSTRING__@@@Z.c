/*
 * XREFs of ?get_Description@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800782C4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::get_Description(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        HSTRING *a2)
{
  int v2; // ebx
  HSTRING *v4; // r8
  wchar_t *v5; // rcx

  LOBYTE(v2) = 0;
  *a2 = 0LL;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    v2 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
  v5 = L"SystemSettings_Activation_CallSupportDescription";
  if ( (v2 & 0x40) == 0 )
    v5 = L"SystemSettings_Activation_PhoneActivateDescription";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v4);
}
