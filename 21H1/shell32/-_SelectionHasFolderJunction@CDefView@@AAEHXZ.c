/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AAEHXZ @ 0x69A51620
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AAEKH@Z @ 0x69A4CCC5 (-_GetNeededSecurityAction@CDefView@@AAEKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776 (-_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     ?IsFolderJunction@@YGHPAUIShellItem2@@@Z @ 0x69A414BA (-IsFolderJunction@@YGHPAUIShellItem2@@@Z.c)
 */

BOOL __thiscall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  BOOL v2; // edi
  int Selection; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebx
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  void **v8; // [esp+4h] [ebp-1Ch]
  void *v9; // [esp+10h] [ebp-10h] BYREF
  struct IShellItemArray *v10; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+18h] [ebp-8h]

  v2 = 1;
  if ( (*((_DWORD *)this + 113) & 0x2000) != 0 )
  {
    SafeRelease<IFolderFilter>((int *)this + 161);
    SafeRelease<IFolderFilter>((int *)this + 162);
  }
  Selection = CDefView::_GetSelection((void **)this, 1, &v10);
  if ( Selection < 0 )
    return Selection != -2147023728;
  if ( IShellItemArray_GetEstimatedCount(v10) >= 0 )
  {
    v4 = v11;
    if ( v11 <= 0x10 )
    {
      v2 = 0;
      v5 = 0;
      while ( v5 < v4 )
      {
        if ( IShellItemArray_GetItemAt(
               v5,
               (int)v10,
               (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v9,
               v7,
               v8) < 0 )
        {
          v2 = 1;
        }
        else
        {
          v2 = IsFolderJunction(v9);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        ++v5;
        if ( v2 )
          break;
        v4 = v11;
      }
    }
  }
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v10->lpVtbl->Release)(
    v10->lpVtbl->Release,
    v10);
  return v2;
}
