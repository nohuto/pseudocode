/*
 * XREFs of ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776
 * Callers:
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806 (-_AttributesFromSelection@CDefView@@AAEKK@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620 (-_SelectionHasFolderJunction@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __thiscall CDefView::_GetSelection(void **this, int a2, struct IShellItemArray **a3)
{
  _DWORD *v3; // esi
  int ItemsWorker; // eax
  int EstimatedCount; // edi
  struct IShellItemArray *v7; // [esp+0h] [ebp-1Ch]
  unsigned int *v8; // [esp+4h] [ebp-18h]
  void *v9[2]; // [esp+10h] [ebp-Ch] BYREF

  *a3 = 0;
  v9[0] = 0;
  if ( a2 )
  {
    v3 = this + 162;
    if ( !this[162] )
    {
      ItemsWorker = CDefView::_GetItemsWorker(
                      (CDefView *)this,
                      0x80000001,
                      0,
                      &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      this + 162);
      goto LABEL_4;
    }
  }
  else
  {
    v3 = this + 161;
    if ( !this[161] )
    {
      ItemsWorker = CDefView::_GetItemsWorker(
                      (CDefView *)this,
                      1u,
                      0,
                      &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      this + 161);
LABEL_4:
      EstimatedCount = ItemsWorker;
      if ( ItemsWorker < 0 )
        return EstimatedCount;
    }
  }
  EstimatedCount = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v3)(
                     **(_DWORD **)*v3,
                     *v3,
                     &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     v9);
  if ( EstimatedCount >= 0 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(v7, v8);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IShellItemArray **))v9[0])(
                         **(_DWORD **)v9[0],
                         v9[0],
                         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         a3);
      if ( EstimatedCount >= 0 )
        EstimatedCount = v9[1] == 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9[0] + 8))(*(_DWORD *)(*(_DWORD *)v9[0] + 8), v9[0]);
  }
  return EstimatedCount;
}
