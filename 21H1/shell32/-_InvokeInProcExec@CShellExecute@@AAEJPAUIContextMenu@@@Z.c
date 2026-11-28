/*
 * XREFs of ?_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z @ 0x6996A253
 * Callers:
 *     ?_InvokeCtxMenu@CShellExecute@@AAEJXZ @ 0x6996A1FF (-_InvokeCtxMenu@CShellExecute@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitICIX@CShellExecute@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x6996A347 (-_InitICIX@CShellExecute@@AAEJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37 (-IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z.c)
 */

int __thiscall CShellExecute::_InvokeInProcExec(IUnknown *this, IUnknown *punk)
{
  int inited; // esi
  HMENU PopupMenu; // ebx
  UINT MenuDefaultItem; // eax
  const unsigned __int16 *const *v6; // [esp+0h] [ebp-6Ch]
  unsigned int v7; // [esp+4h] [ebp-68h]
  HLOCAL hMem; // [esp+10h] [ebp-5Ch] BYREF
  int v9; // [esp+14h] [ebp-58h]
  int v10; // [esp+18h] [ebp-54h]
  IUnknown *punkSite; // [esp+1Ch] [ebp-50h]
  struct _CMINVOKECOMMANDINFOEX v12; // [esp+20h] [ebp-4Ch] BYREF

  inited = -2147024882;
  punkSite = this;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CShellExecute::_InitICIX((CShellExecute *)punkSite, &v12, &hMem);
    if ( inited >= 0 )
    {
      if ( v12.lpVerb && *v12.lpVerb )
      {
        v9 = 0;
        v10 = 2048;
        IContextMenu_SetInvokeVerbs((struct IContextMenu *)1, v6, v7);
      }
      else
      {
        v9 = 1;
        v10 = 1;
      }
      IUnknown_SetSite(punk, punkSite);
      inited = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
                 punk->__vftable[1].QueryInterface,
                 punk,
                 PopupMenu,
                 0,
                 1,
                 0x7FFF,
                 v10);
      if ( inited >= 0 )
      {
        if ( v9 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem == -1 )
            v12.lpVerb = 0;
          else
            v12.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        }
        inited = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct _CMINVOKECOMMANDINFOEX *))punk->__vftable[1].AddRef)(
                   punk->__vftable[1].AddRef,
                   punk,
                   &v12);
      }
      IUnknown_SetSite(punk, 0);
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return inited;
}
