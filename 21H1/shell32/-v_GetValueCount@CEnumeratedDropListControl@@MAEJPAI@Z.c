/*
 * XREFs of ?v_GetValueCount@CEnumeratedDropListControl@@MAEJPAI@Z @ 0x69B10020
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z @ 0x69B0EAF5 (-_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ @ 0x69B0E619 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ.c)
 */

int __thiscall CEnumeratedDropListControl::v_GetValueCount(CEnumeratedDropListControl *this, unsigned int *a2)
{
  int result; // eax

  *a2 = 0;
  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 57) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 57) + 12),
             *((_DWORD *)this + 57),
             a2);
  return result;
}
