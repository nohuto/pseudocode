/*
 * XREFs of ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QAEJPAPAUIPropertySystem@@@Z @ 0x69C31102
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall IndividualConflictsDialogHWNDElement::GetPropertySystem(
        IndividualConflictsDialogHWNDElement *this,
        struct IPropertySystem **a2)
{
  _DWORD *v2; // esi
  HRESULT result; // eax

  v2 = (_DWORD *)((char *)this + 292);
  *a2 = 0;
  if ( *((_DWORD *)this + 73) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IPropertySystem **))*v2)(
             **(_DWORD **)*v2,
             *v2,
             &_GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
             a2);
  result = PSGetPropertySystem(&_GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)this + 73);
  if ( result >= 0 )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IPropertySystem **))*v2)(
             **(_DWORD **)*v2,
             *v2,
             &_GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
             a2);
  return result;
}
