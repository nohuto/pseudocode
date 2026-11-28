/*
 * XREFs of ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180158680
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801588BC (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetActionDescription(
        const WCHAR **this,
        struct IInspectable **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = SystemSettings::DataModel::CStartupSetting::_Initialize((SystemSettings::DataModel::CStartupSetting *)this);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a2);
  return result;
}
