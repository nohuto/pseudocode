/*
 * XREFs of ?_ResetPropCtrlValue@CFilterControl@@AAEJXZ @ 0x69A54A24
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z @ 0x69A530F0 (-OnItemChanged@CFilterControl@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AAEJXZ @ 0x69A5439A (-_InitPropertyControl@CFilterControl@@AAEJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AAEJH@Z @ 0x69A545BC (-_InsertFilters@CFilterControl@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFilterControl::_ResetPropCtrlValue(CFilterControl *this)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 16) + 44))(
             *(_DWORD *)(**((_DWORD **)this + 16) + 44),
             *((_DWORD *)this + 16),
             *((_DWORD *)this + 17));
  if ( result >= 0 )
    *((_DWORD *)this + 29) = 1;
  return result;
}
