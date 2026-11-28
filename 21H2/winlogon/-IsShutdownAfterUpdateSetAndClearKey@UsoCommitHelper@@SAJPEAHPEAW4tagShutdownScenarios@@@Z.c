/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14002F64C
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F2D0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x14002F718 (-GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14002F7B8 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?PersistRebootEndTime@UsoCommitHelper@@CAXXZ @ 0x1400487D8 (-PersistRebootEndTime@UsoCommitHelper@@CAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400680A4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(int *a1, enum tagShutdownScenarios *a2)
{
  int v2; // ebx
  int RegValue; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *(_DWORD *)a2 = 0;
  v11 = 0;
  RegValue = UsoCommitHelper::GetRegValue(L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", L"NoCommit", &v11);
  if ( RegValue < 0 )
  {
    v6 = 108LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)RegValue,
      v8);
    return (unsigned int)RegValue;
  }
  v10 = 0;
  RegValue = UsoCommitHelper::GetRegValue(
               L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus",
               L"UpdateAndShutdown",
               &v10);
  if ( RegValue < 0 )
  {
    v6 = 111LL;
    goto LABEL_3;
  }
  RegValue = UsoCommitHelper::RemoveCommitStatusKey();
  if ( RegValue < 0 )
  {
    v6 = 114LL;
    goto LABEL_3;
  }
  if ( v10 == 1 )
  {
    *(_DWORD *)a2 = 1;
    v2 = 1;
  }
  if ( v11 == 1 )
    *(_DWORD *)a2 = 2;
  UsoCommitHelper::PersistRebootEndTime();
  result = 0LL;
  *a1 = v2;
  return result;
}
