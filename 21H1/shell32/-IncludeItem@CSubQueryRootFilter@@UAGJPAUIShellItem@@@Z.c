/*
 * XREFs of ?IncludeItem@CSubQueryRootFilter@@UAGJPAUIShellItem@@@Z @ 0x69A553A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall CSubQueryRootFilter::IncludeItem(LPCITEMIDLIST *this, struct IShellItem *a2)
{
  BOOL v2; // edi
  IUnknown *punk; // [esp+Ch] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, IUnknown **))a2->lpVtbl->GetParent)(
         a2->lpVtbl->GetParent,
         a2,
         &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v2 = !ILIsEqual(this[3], ppidl);
      CoTaskMemFree(ppidl);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v2;
}
