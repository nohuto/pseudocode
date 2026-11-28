/*
 * XREFs of ?GetParentAndItem@CPublishedItemsFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B49710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CPublishedItemsFolder::GetParentAndItem(
        CPublishedItemsFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  int result; // eax
  unsigned int v5; // [esp+8h] [ebp-Ch]
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  result = CPublishedItemsFolder::_EnsureSelfItem(
             (CPublishedItemsFolder *)((char *)this - 56),
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v6);
  if ( result >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           a2,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    return v5;
  }
  return result;
}
