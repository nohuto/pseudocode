/*
 * XREFs of ?CloseWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803CD800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseSttView@SttExperienceManager@@AEAAJXZ @ 0x1803CD74C (-CloseSttView@SttExperienceManager@@AEAAJXZ.c)
 */

void __fastcall SttExperienceManager::CloseWindowTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        SttExperienceManager *a2,
        PTP_TIMER a3)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = SttExperienceManager::CloseSttView(a2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D2,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
  }
}
