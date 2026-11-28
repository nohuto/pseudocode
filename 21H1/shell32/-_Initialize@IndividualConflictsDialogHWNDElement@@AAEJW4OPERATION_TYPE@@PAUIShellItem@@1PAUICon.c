/*
 * XREFs of ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@PAPAVElement@DirectUI@@@Z @ 0x69C309FD (-CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIC.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ?InitializeNoAssocIconValue@@YGJPAPAVValue@DirectUI@@@Z @ 0x69C3142B (-InitializeNoAssocIconValue@@YGJPAPAVValue@DirectUI@@@Z.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VHWNDElement@DirectUI@@@@IAEJXZ @ 0x69C34230 (-_EnsureInitializedProxy@-$CElementWithProxy@VHWNDElement@DirectUI@@@@IAEJXZ.c)
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictInterruptFilter@@PAUIConflictDialogData@@PAVCSafeElementProxy@@@Z @ 0x69C34C2F (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@PAUIConflictIn.c)
 */

int __userpurge IndividualConflictsDialogHWNDElement::_Initialize@<eax>(
        int a1@<ecx>,
        const WCHAR *a2@<ebx>,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // eax
  int v10; // edi

  *(_DWORD *)(a1 + 324) = a3;
  ATL::AtlComPtrAssign((_DWORD *)(a1 + 280), a4);
  ATL::AtlComPtrAssign((_DWORD *)(a1 + 284), a5);
  ATL::AtlComPtrAssign((_DWORD *)(a1 + 288), a6);
  *(_DWORD *)(a1 + 300) = a8;
  *(_BYTE *)(a1 + 316) = 1;
  result = *(_DWORD *)(a1 + 172);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(
               (int)g_resmgrIndividualConflictsDialogDUI,
               *(_DWORD *)(a1 + 176),
               *(_BYTE *)(a1 + 180) & 2);
    *(_DWORD *)(a1 + 172) = result;
  }
  if ( result >= 0 )
  {
    result = CElementWithProxy<DirectUI::HWNDElement>::_EnsureInitializedProxy(a1);
    if ( result >= 0 )
    {
      InitializeNoAssocIconValue((struct DirectUI::Value **)(a1 + 320), a2);
      v10 = *(_DWORD *)(a1 + 168);
      result = IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 0, a7, a6, v10);
      if ( result >= 0 )
        return IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 1, a7, a6, v10);
    }
  }
  return result;
}
