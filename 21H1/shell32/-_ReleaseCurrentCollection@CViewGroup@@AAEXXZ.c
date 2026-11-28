/*
 * XREFs of ?_ReleaseCurrentCollection@CViewGroup@@AAEXXZ @ 0x69C05E63
 * Callers:
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CViewGroup::_ReleaseCurrentCollection(CViewGroup *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 60))(
      *(_DWORD *)(*(_DWORD *)v2 + 60),
      v2,
      *((_DWORD *)this + 7));
    *((_DWORD *)this + 7) = 0;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  }
}
