/*
 * XREFs of _IListView_GetWorkAreaCount@4 @ 0x69CBFD11
 * Callers:
 *     ?_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B935 (-_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall IListView_GetWorkAreaCount(void *this)
{
  unsigned int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (unsigned int)this;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 376))(
         *(_DWORD *)(*(_DWORD *)this + 376),
         this,
         &v2) >= 0 )
  {
    return v2;
  }
  else
  {
    return 0;
  }
}
