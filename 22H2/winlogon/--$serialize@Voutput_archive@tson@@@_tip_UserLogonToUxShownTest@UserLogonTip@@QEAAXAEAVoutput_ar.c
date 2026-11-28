/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x14003E9F8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x140045A60 (-serialize@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@EEAAXAEAVo.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x14003D0F4 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x140045348 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

__int64 __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8

  *(_QWORD *)a2 = "isNotifyLogonSuccess";
  *((_BYTE *)a2 + 8) = 20;
  tson::output_archive::operator()<bool &>((__int64)a2, (char *)(a1 + 18), a3);
  *((_BYTE *)a2 + 8) = 20;
  *(_QWORD *)a2 = "hostAppUxFlowStarted";
  tson::output_archive::operator()<bool &>((__int64)a2, (char *)(a1 + 19), v5);
  *((_BYTE *)a2 + 8) = 8;
  *(_QWORD *)a2 = "interval";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 20));
  *((_BYTE *)a2 + 8) = 22;
  *(_QWORD *)a2 = "registry_write_failure";
  return tson::output_archive::operator()<bool &>((__int64)a2, (char *)(a1 + 17), v6);
}
