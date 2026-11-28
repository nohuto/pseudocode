/*
 * XREFs of ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AAEJXZ @ 0x69A5681E (-_ApplyCurrentScope@CScopeDialog@@AAEJXZ.c)
 *     ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F (-_UpdateBasket@CScopeDialog@@AAEJXZ.c)
 */

HRESULT __thiscall CScopeDialog::_UpdateScopeEnumAndBasket(CScopeDialog *this, int a2)
{
  int v3; // ecx
  HRESULT updated; // ebx
  int *v5; // eax
  int v6; // eax
  bool v7; // zf
  HWND DlgItem; // eax
  HWND v9; // eax
  BOOL v11; // [esp-4h] [ebp-20h]
  BOOL v12; // [esp-4h] [ebp-20h]
  IUnknown *punk; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+14h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 14) = 1;
  updated = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, IUnknown **))(*(_DWORD *)v3 + 32))(
              *(_DWORD *)(*(_DWORD *)v3 + 32),
              v3,
              0,
              &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &punk);
  if ( updated >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 18, punk);
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 18) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 18) + 12),
           *((_DWORD *)this + 18),
           &v14) >= 0 )
    {
      v5 = (int *)*((_DWORD *)this + 20);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 + v14 == 0;
      v14 += v6;
      v11 = !v7;
      DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
      EnableWindow(DlgItem, v11);
      v12 = v14 != 0;
      v9 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v9, v12);
    }
    if ( a2 )
    {
      updated = CScopeDialog::_ApplyCurrentScope(this);
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket((struct IFolderView2 *)this);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return updated;
}
