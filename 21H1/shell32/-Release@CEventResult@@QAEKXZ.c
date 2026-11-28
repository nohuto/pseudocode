/*
 * XREFs of ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1 (-CreateInstance@CEventResult@@SGJHPAPAV1@@Z.c)
 *     ??1CEnumLock@@AAE@XZ @ 0x69C2779B (--1CEnumLock@@AAE@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MAE@XZ @ 0x69CA6FF9 (--1CManageLibraryTaskBase@@MAE@XZ.c)
 * Callees:
 *     ??_GCEventResult@@QAEPAXI@Z @ 0x6996CCF1 (--_GCEventResult@@QAEPAXI@Z.c)
 */

signed __int32 __thiscall CEventResult::Release(CEventResult *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CEventResult::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
