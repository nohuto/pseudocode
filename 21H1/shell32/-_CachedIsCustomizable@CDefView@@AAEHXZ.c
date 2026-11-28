/*
 * XREFs of ?_CachedIsCustomizable@CDefView@@AAEHXZ @ 0x69948BD1
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollectionFactory@@@Z @ 0x69948980 (-_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCol.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AAEHXZ @ 0x69A4E8CC (-_InvokeCustomization@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CDefView::_CachedIsCustomizable(CDefView *this)
{
  int v2; // ecx
  _WORD *v4; // eax

  if ( (*((_DWORD *)this + 113) & 0x10000000) != 0
    || (v4 = (_WORD *)*((_DWORD *)this + 102)) == 0
    || !*v4
    || *((_DWORD *)this + 79) )
  {
    *((_DWORD *)this + 154) = -2;
    v2 = -2;
  }
  else
  {
    v2 = *((_DWORD *)this + 154);
  }
  if ( !v2 )
  {
    v2 = IsItemCustomizable(*((IUnknown **)this + 103)) != 0 ? 1 : -2;
    *((_DWORD *)this + 154) = v2;
  }
  return v2 != -2;
}
