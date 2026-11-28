/*
 * XREFs of ?SetInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXU_INTERNAL_SWITCH_USER_LOGON_INFO@1@PEAU21@@Z @ 0x14006CC18
 * Callers:
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006CCC8 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006CD84 (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A01F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CGlobalStore::SetInternalSwitchUserLogonInfo(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 result; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0

  if ( !a3 )
    result = MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  v6 = a2[1];
  *a3 = *a2;
  v7 = a2[2];
  a3[1] = v6;
  v8 = a2[3];
  a3[2] = v7;
  v9 = a2[4];
  a3[3] = v8;
  v10 = a2[5];
  a3[4] = v9;
  v11 = a2[6];
  a3[5] = v10;
  a3[6] = v11;
  return result;
}
