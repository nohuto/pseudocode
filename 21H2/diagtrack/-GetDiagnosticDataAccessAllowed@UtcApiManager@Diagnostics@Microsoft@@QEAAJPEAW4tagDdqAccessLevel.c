/*
 * XREFs of ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x1801CD008
 * Callers:
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x180243420 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x1801C1CD8 (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetDiagnosticDataAccessAllowed(
        Microsoft::Diagnostics::UtcApiManager *this,
        enum tagDdqAccessLevel *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::Diagnostics::UtcApiManager *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  v3 = Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(this, (enum tagDdqAccessLevel *)&v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_DWORD *)a2 = (_DWORD)v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
