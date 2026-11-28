/*
 * XREFs of ?_CompareFolderness@CPublishedItemsFolder@@AAEJPAUIShellItem@@0@Z @ 0x69B4AFE8
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B48D20 (-CompareIDs@CPublishedItemsFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPublishedItemsFolder::_CompareFolderness(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  int result; // eax
  int v4; // [esp+Ch] [ebp-Ch] BYREF
  int v5; // [esp+10h] [ebp-8h] BYREF

  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a2->lpVtbl->GetAttributes)(
             a2->lpVtbl->GetAttributes,
             a2,
             1614807040,
             &v5);
  if ( result >= 0 )
  {
    result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, int *))a3->lpVtbl->GetAttributes)(
               a3->lpVtbl->GetAttributes,
               a3,
               1614807040,
               &v4);
    if ( result >= 0 )
    {
      if ( v5 == v4 )
      {
        return 0;
      }
      else if ( (v5 & 0x60400000) == 0x60400000 )
      {
        return 0xFFFF;
      }
      else
      {
        return (v4 & 0x60400000) == 1614807040;
      }
    }
  }
  return result;
}
