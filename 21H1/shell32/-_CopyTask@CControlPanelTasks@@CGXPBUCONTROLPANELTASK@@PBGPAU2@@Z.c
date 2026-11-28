/*
 * XREFs of ?_CopyTask@CControlPanelTasks@@CGXPBUCONTROLPANELTASK@@PBGPAU2@@Z @ 0x698A8570
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@@Z @ 0x698AE1CA (-_AddTasks@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelTaskEnum@@PAVElement@DirectUI@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

void __userpurge CControlPanelTasks::_CopyTask(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const struct CONTROLPANELTASK *a3,
        const unsigned __int16 *a4,
        struct CONTROLPANELTASK *a5)
{
  unsigned int v6; // kr00_4
  _WORD *v7; // ecx
  _WORD *v8; // edx

  if ( a2 && a3 )
  {
    *(_DWORD *)a3 = *(_DWORD *)a2;
    *((_DWORD *)a3 + 1) = *(_DWORD *)(a2 + 4);
    *((_DWORD *)a3 + 2) = *(_DWORD *)(a2 + 8);
    *((_DWORD *)a3 + 3) = *(_DWORD *)(a2 + 12);
    *((_DWORD *)a3 + 4) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)a3 + 5) = *(_DWORD *)(a2 + 20);
    *((_DWORD *)a3 + 6) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)a3 + 7) = *(_DWORD *)(a2 + 28);
    if ( !a1 )
      a1 = *(const unsigned __int16 **)(a2 + 32);
    v6 = wcslen(a1);
    _AllocStringWorker<CTCoAllocPolicy>(a1, v6, v6, (char *)a3 + 32);
    v7 = *(_WORD **)(a2 + 40);
    v8 = v7 + 1;
    while ( *v7++ )
      ;
    _AllocStringWorker<CTCoAllocPolicy>(*(_DWORD *)(a2 + 40), v7 - v8, v7 - v8, (char *)a3 + 40);
    *((_BYTE *)a3 + 48) = *(_BYTE *)(a2 + 48);
    *((_BYTE *)a3 + 49) = *(_BYTE *)(a2 + 49);
  }
}
