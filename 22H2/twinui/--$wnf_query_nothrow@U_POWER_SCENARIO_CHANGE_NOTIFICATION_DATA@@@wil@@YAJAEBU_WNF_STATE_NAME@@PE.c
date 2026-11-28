/*
 * XREFs of ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18014A700
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18014BAC0 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@KK@Z @ 0x1800C31AC (--$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXP.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        __int64 a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  char v6; // di
  unsigned __int32 v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v10 = a1;
  v11 = 24;
  v6 = 0;
  *a2 = 0;
  v7 = NtQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v10, a3, (PULONG)&v11) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>((__int64)a3, v11, v10);
    if ( (_DWORD)v10 )
    {
      if ( v11 == 24 )
        v6 = 1;
    }
    *a2 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C0,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
