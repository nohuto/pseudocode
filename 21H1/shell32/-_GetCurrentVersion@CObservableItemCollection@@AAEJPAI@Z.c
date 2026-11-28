/*
 * XREFs of ?_GetCurrentVersion@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCCBF0
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z @ 0x69BCCEA5 (-_GetItem@CObservableItemCollection@@AAEJIIPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CObservableItemCollection::_GetCurrentVersion(CObservableItemCollection *this, unsigned int *a2)
{
  int result; // eax
  int v3; // ecx

  result = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 23);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 24))(
             *(_DWORD *)(*(_DWORD *)v3 + 24),
             v3,
             a2);
  return result;
}
