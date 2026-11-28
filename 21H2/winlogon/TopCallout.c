/*
 * XREFs of TopCallout @ 0x140086F20
 * Callers:
 *     IRTimeoutCallback @ 0x1400868A0 (IRTimeoutCallback.c)
 *     TopCallback @ 0x140086BF0 (TopCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(40LL, a1);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_D(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
             result);
  }
  return result;
}
