/*
 * XREFs of ?v_GetIndexFromValue@CEnumeratedDropListControl@@MAEJABUtagPROPVARIANT@@PAI@Z @ 0x69B0FD20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ @ 0x69B0E619 (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AAEJXZ.c)
 */

int __thiscall CEnumeratedDropListControl::v_GetIndexFromValue(
        CEnumeratedDropListControl *this,
        const struct tagPROPVARIANT *a2,
        unsigned int *a3)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct tagPROPVARIANT *, unsigned int *); // ecx

  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct tagPROPVARIANT *, unsigned int *))(**((_DWORD **)this + 57)
                                                                                             + 24);
    return v5(v5, *((_DWORD *)this + 57), a2, a3);
  }
  return result;
}
