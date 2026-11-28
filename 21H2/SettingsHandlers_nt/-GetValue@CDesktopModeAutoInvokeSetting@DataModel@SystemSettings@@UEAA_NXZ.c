/*
 * XREFs of ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B8560
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B86F0 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::GetValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  bool result; // al

  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  result = *((_BYTE *)this + 209) | *((_BYTE *)this + 208);
  *((_BYTE *)this + 209) = result;
  return result;
}
