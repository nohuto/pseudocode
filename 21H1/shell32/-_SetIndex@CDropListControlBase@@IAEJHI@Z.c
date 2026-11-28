/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z @ 0x69B0EAF5 (-_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z.c)
 *     ?v_Commit@CDropListControlBase@@MAEXXZ @ 0x69B0F600 (-v_Commit@CDropListControlBase@@MAEXXZ.c)
 *     ?v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z @ 0x69B10260 (-v_SetValue@CDropListControlBase@@MAEJPAUIUnknown@@@Z.c)
 *     ?v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z @ 0x69B10330 (-v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AAEJXZ @ 0x69B0EF99 (-_UpdateSelection@CDropListControlBase@@AAEJXZ.c)
 */

int __thiscall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, unsigned int a3)
{
  int v3; // edx

  v3 = 1;
  if ( *((_DWORD *)this + 55) != a2 || a3 != *((_DWORD *)this + 54) )
  {
    if ( a2 )
      *((_DWORD *)this + 54) = a3;
    *((_DWORD *)this + 55) = a2;
    CDropListControlBase::_UpdateSelection(this);
    return 0;
  }
  return v3;
}
