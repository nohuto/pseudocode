/*
 * XREFs of HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C00204E0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001EA2C (HidpFdoShouldDeviceBeArmedForWakeForS0Idle.c)
 */

__int64 __fastcall HIDSM_CheckingIfNeedToBeArmedForWake(__int64 a1)
{
  return HidpFdoShouldDeviceBeArmedForWakeForS0Idle(*(_QWORD *)(a1 + 960));
}
