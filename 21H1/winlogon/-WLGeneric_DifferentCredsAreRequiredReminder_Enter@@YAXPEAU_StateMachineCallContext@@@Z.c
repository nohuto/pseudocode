/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400735E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400374C8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  CSession *v3; // rcx
  __int64 v4; // rdx
  int v5; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFEu, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( v2 == 8 && (v4 = *(_QWORD *)(*(_QWORD *)(v1 + 32) + 232LL)) != 0 && (*(_DWORD *)(v4 + 152) & 0x10000) != 0 )
  {
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0x100u, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  else
  {
    v5 = WlRemindersDisplay(v2, 0LL, 0LL, 0);
    if ( v5
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFFu,
        (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
        v5);
    }
  }
}
