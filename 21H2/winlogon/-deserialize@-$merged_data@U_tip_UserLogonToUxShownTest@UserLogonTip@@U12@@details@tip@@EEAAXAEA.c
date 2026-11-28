/*
 * XREFs of ?deserialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1400440C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x14003F580 (--$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_arch.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x14004661C (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  *(_BYTE *)(a2 + 24) = 4;
  v3 = (a1 + 248) & -(__int64)(a1 != 0);
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::input_archive>(v3, a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
