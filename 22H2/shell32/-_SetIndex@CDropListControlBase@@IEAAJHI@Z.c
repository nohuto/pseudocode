/*
 * XREFs of ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x18031226C
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x180312090 (-_SetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     ?v_Commit@CDropListControlBase@@MEAAXXZ @ 0x180313000 (-v_Commit@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x1803143F0 (-v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z.c)
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x180314500 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x1803126B0 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

__int64 __fastcall CDropListControlBase::_SetIndex(CDropListControlBase *this, int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( *((_DWORD *)this + 89) != a2 || a3 != *((_DWORD *)this + 88) )
  {
    v3 = 0;
    if ( a2 )
      *((_DWORD *)this + 88) = a3;
    *((_DWORD *)this + 89) = a2;
    CDropListControlBase::_UpdateSelection(this);
  }
  return v3;
}
