/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017EA0
 * Callers:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180016430 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x180017E10 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x180137530 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801377B4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x180137840 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x180292840 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180292960 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802933B0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18036AF48 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18036C9DC (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18036CBFC (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18036F434 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180370754 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x180370974 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x18038F950 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180390694 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180392A80 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x180392B68 (--1SharingUI@@EEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180396C60 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x18043EAA8 (--1DevicesUI@@UEAA@XZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x18043F310 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804422E0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  __int64 v3; // rcx

  result = 1;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    result = (unsigned int)DeleteHandle(v3) != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
