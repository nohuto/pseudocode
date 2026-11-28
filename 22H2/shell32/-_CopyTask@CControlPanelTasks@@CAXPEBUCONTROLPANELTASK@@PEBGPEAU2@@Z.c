/*
 * XREFs of ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800F0A48
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800F05C0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800FCE5C (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CControlPanelTasks::_CopyTask(
        const struct CONTROLPANELTASK *a1,
        const unsigned __int16 *a2,
        struct CONTROLPANELTASK *a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]

  if ( a1 && a3 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *((_OWORD *)a3 + 1) = *((_OWORD *)a1 + 1);
    if ( !a2 )
      a2 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    v5 = -1LL;
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, v6, v10, (char **)a3 + 4);
    v9 = (const WCHAR *)*((_QWORD *)a1 + 6);
    do
      ++v5;
    while ( v9[v5] );
    _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v5, v11, (char **)a3 + 6);
    *((_BYTE *)a3 + 64) = *((_BYTE *)a1 + 64);
    *((_BYTE *)a3 + 65) = *((_BYTE *)a1 + 65);
  }
}
