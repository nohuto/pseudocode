/*
 * XREFs of ?GetConflictItemsStateCount@CConflictDialogData@@UAGJPBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPAK111@Z @ 0x69C30D60
 * Callers:
 *     <none>
 * Callees:
 *     ?OperationInterruptResponseSingleHasDestinationItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C31916 (-OperationInterruptResponseSingleHasDestinationItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@.c)
 *     ?OperationInterruptResponseSingleHasSourceItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69C31926 (-OperationInterruptResponseSingleHasSourceItem@@YG_NW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z.c)
 */

int __stdcall CConflictDialogData::GetConflictItemsStateCount(
        CConflictDialogData *this,
        const struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  const struct INDIVIDUAL_CONFLICT_MAPPING_DATA *v9; // ecx
  int v10; // edx
  int v11; // esi
  int HasSourceItem; // edi
  unsigned __int8 HasDestinationItem; // al
  int v15; // [esp+Ch] [ebp-14h]
  unsigned int v16; // [esp+10h] [ebp-10h]
  unsigned int v17; // [esp+14h] [ebp-Ch]
  unsigned int v18; // [esp+18h] [ebp-8h]
  unsigned int v19; // [esp+1Ch] [ebp-4h]

  v18 = 0;
  v7 = 0;
  v17 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  v8 = 0;
  v9 = a2;
  v19 = 0;
  if ( !a2 )
    return -2147024809;
  v16 = *((_DWORD *)this + 9);
  if ( a3 > v16 )
    return -2147024809;
  if ( !*((_BYTE *)this + 24) )
    return -2147483634;
  v10 = 0;
  v11 = 0;
  if ( a3 )
  {
    while ( v10 >= 0 )
    {
      if ( *((_DWORD *)v9 + 2 * v11) >= v16 )
      {
        v10 = -2147024809;
      }
      else
      {
        HasSourceItem = (unsigned __int8)OperationInterruptResponseSingleHasSourceItem(*(_DWORD *)(*((_DWORD *)this + 8)
                                                                                                 + 4
                                                                                                 * *((_DWORD *)v9 + 2 * v11)));
        v18 += HasSourceItem;
        HasDestinationItem = OperationInterruptResponseSingleHasDestinationItem();
        v9 = a2;
        v17 += HasDestinationItem;
        v15 = HasDestinationItem;
        v8 = v19;
        if ( *((_DWORD *)a2 + 2 * v11 + 1) )
        {
          v7 += HasSourceItem;
          v8 = v15 + v19;
          v19 += v15;
        }
      }
      if ( ++v11 >= a3 )
      {
        if ( v10 < 0 )
          return v10;
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_12:
    *a4 = v18;
    *a5 = v17;
    *a6 = v7;
    *a7 = v8;
  }
  return v10;
}
