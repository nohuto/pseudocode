/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140037C60
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140037B40 (-SuspendComputer@@YAKHHHH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE a1, ULONG *a2)
{
  unsigned __int32 v3; // eax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF
  ULONG *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    v3 = NtInitiatePowerAction((POWER_ACTION)*a2, PowerSystemSleeping1, a2[1], 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids, v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    UHHeapFree((LPVOID *)&v5);
  }
}
