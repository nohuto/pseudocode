/*
 * XREFs of ?Wait@CWaitForApplications@@QAEXW4PICKER_SELECTION_MODE_FLAGS@@PAV?$CCoSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@@Z @ 0x1033C9B7
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 */

void __thiscall CWaitForApplications::Wait(CWaitForApplications *this, int a2, _DWORD *a3)
{
  *((_DWORD *)this + 4) = *a3;
  *((_DWORD *)this + 6) = a3[2];
  *((_DWORD *)this + 5) = a3[1];
  *((_DWORD *)this + 7) = a3[3];
  *a3 = 0;
  a3[2] = 0;
  a3[1] = 0;
  a3[3] = 0;
  if ( *((_DWORD *)this + 1) || *((_DWORD *)this + 5) )
    CWaitForApplications::_PerformWait(this);
}
