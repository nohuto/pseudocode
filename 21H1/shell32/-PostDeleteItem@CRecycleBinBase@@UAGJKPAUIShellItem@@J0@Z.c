/*
 * XREFs of ?PostDeleteItem@CRecycleBinBase@@UAGJKPAUIShellItem@@J0@Z @ 0x69C53820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FOUndo_FileReallyDeleted@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C533A1 (-FOUndo_FileReallyDeleted@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z @ 0x69C54BE0 (-_RemoveRecycleData@CRecycleBinBase@@IAEJPBG@Z.c)
 */

int __stdcall CRecycleBinBase::PostDeleteItem(
        WCHAR **this,
        unsigned int a2,
        IUnknown *punk,
        int a4,
        struct IShellItem *a5)
{
  CRecycleBinBase *v5; // ecx
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  if ( a4 >= 0
    && ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, LPVOID *))punk->__vftable[1].Release)(
         punk->__vftable[1].Release,
         punk,
         -2147123200,
         &pv) >= 0 )
  {
    if ( (PathComparePaths(this[5], (LPCWCH)pv) & 4) != 0 )
    {
      CRecycleBinBase::_RemoveRecycleData(v5, (const unsigned __int16 *)pv);
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        FOUndo_FileReallyDeleted();
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return 0;
}
