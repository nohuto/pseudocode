/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007C1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140036818 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x1400887F4 (-IsSmartCardLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // r9
  int v4; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x100u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  if ( v2 == 8 && (unsigned int)CUser::IsSmartCardLogon(*(CUser **)(v1 + 32)) == 1 )
  {
    if ( (CMachine **)v3 != &WPP_GLOBAL_Control && (*(_DWORD *)(v3 + 28) & 0x1000) != 0 && *(_BYTE *)(v3 + 25) >= 2u )
      WPP_SF_(*(_QWORD *)(v3 + 16), 0x102u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  else
  {
    v4 = WlRemindersDisplay(v2, 0LL, 0LL, 0);
    if ( v4
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x101u,
        (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
        v4);
    }
  }
}
