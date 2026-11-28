/*
 * XREFs of ?_CheckSelectionSupport@CAssocHandlerInvoker@@AAEJXZ @ 0x69ABAC68
 * Callers:
 *     ?Invoke@CAssocHandlerInvoker@@UAGJXZ @ 0x69AB87D0 (-Invoke@CAssocHandlerInvoker@@UAGJXZ.c)
 *     ?SupportsSelection@CAssocHandlerInvoker@@UAGJXZ @ 0x69ABA6B0 (-SupportsSelection@CAssocHandlerInvoker@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CAssocHandlerInvoker::_CheckSelectionSupport(CAssocHandlerInvoker *this)
{
  IUnknown **v2; // ebx
  HMENU PopupMenu; // eax
  IUnknown *v4; // edx
  signed int LastError; // eax
  bool v6; // sf
  int v7; // eax
  UINT MenuDefaultItem; // eax
  HMENU v10; // [esp-10h] [ebp-18h]

  v2 = (IUnknown **)((char *)this + 16);
  if ( *((_DWORD *)this + 4) && *((_DWORD *)this + 5) == 1 )
  {
    PopupMenu = CreatePopupMenu();
    v4 = *v2;
    *((_DWORD *)this + 6) = PopupMenu;
    if ( PopupMenu )
    {
      v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))v4->__vftable[1].QueryInterface)(
             v4->__vftable[1].QueryInterface,
             v4,
             PopupMenu,
             0,
             1,
             0x7FFF,
             513);
      *((_DWORD *)this + 5) = v7;
      if ( v7 < 0
        || (v10 = (HMENU)*((_DWORD *)this + 6),
            *((_DWORD *)this + 5) = 0,
            MenuDefaultItem = GetMenuDefaultItem(v10, 0, 0),
            MenuDefaultItem == -1) )
      {
        IUnknown_SetSite(*v2, 0);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v2);
      }
      else
      {
        *((_DWORD *)this + 7) = (unsigned __int16)(MenuDefaultItem - 1);
      }
    }
    else
    {
      IUnknown_SetSite(v4, 0);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v2);
      LastError = GetLastError();
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v6 = LastError < 0;
      }
      if ( !v6 )
        LastError = -2147467259;
      *((_DWORD *)this + 5) = LastError;
    }
  }
  return *((_DWORD *)this + 5);
}
