/*
 * XREFs of ?RequestConflictData@CConflictDialogDataDecorator@@UAGJK@Z @ 0x69C31E50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x69C314A5 (-Map@CMappingData@@QBEJKPAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

int __stdcall CConflictDialogDataDecorator::RequestConflictData(CMappingData **this, unsigned int a2)
{
  int result; // eax
  unsigned int v3; // [esp+4h] [ebp-8h] BYREF

  result = CMappingData::Map(this[5], a2, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v3);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, CMappingData *, unsigned int))(*(_DWORD *)this[6] + 20))(
             *(_DWORD *)(*(_DWORD *)this[6] + 20),
             this[6],
             v3);
  return result;
}
