/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180002390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1806FF7D8 = PKEY_AppUserModel_ActivationContext;
  dword_1806FF7FC = 3;
  dword_1806FF810 = 2;
  xmmword_1806FF7EC = PKEY_Setting_SettingID;
  dword_1806FF824 = 4;
  *(struct _tagpropertykey *)byte_1806FF828 = PKEY_Setting_GroupID;
  xmmword_1806FF800 = PKEY_Setting_HostID;
  dword_1806FF84C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1806FF814 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1806FF9A4 = PKEY_Tile_Background;
  xmmword_1806FF83C = PKEY_Setting_Condition;
  return result;
}
