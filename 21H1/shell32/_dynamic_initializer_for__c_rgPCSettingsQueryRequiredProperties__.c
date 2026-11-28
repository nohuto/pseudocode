/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x698A3FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  int result; // eax

  result = 5;
  qmemcpy(&unk_69D428B8, &PKEY_AppUserModel_ActivationContext, 0x14u);
  qmemcpy(&unk_69D428CC, PKEY_Setting_SettingID, 0x14u);
  qmemcpy(&unk_69D428E0, PKEY_Setting_HostID, 0x14u);
  qmemcpy(&unk_69D428F4, PKEY_Setting_PageID, 0x14u);
  qmemcpy(&unk_69D42908, &PKEY_Setting_GroupID, 0x14u);
  qmemcpy(&unk_69D4291C, PKEY_Setting_Condition, 0x14u);
  qmemcpy(&unk_69D42A84, PKEY_Tile_Background, 0x14u);
  return result;
}
