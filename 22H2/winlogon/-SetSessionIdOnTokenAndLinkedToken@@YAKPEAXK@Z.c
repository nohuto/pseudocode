/*
 * XREFs of ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x14008F470
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074830 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsUpdateUserTokenSessionIdPresent @ 0x140039EB0 (IsUpdateUserTokenSessionIdPresent.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 __fastcall SetSessionIdOnTokenAndLinkedToken(void *a1, unsigned int a2)
{
  NTSTATUS updated; // eax
  ULONG v5; // ebx

  if ( !a1 || a2 == -1 || !IsUpdateUserTokenSessionIdPresent() )
    return 87LL;
  updated = UpdateUserTokenSessionId(a1, a2);
  v5 = RtlNtStatusToDosError(updated);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v5);
  }
  return v5;
}
