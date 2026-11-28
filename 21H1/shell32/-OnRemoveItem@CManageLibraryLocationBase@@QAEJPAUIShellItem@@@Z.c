/*
 * XREFs of ?OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69C9FB97
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA2040 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetLocationType@@YG?AW4LOCATION_TYPE@@PAUIShellItem@@@Z @ 0x69C9F61D (-GetLocationType@@YG-AW4LOCATION_TYPE@@PAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA08A2 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 */

int __thiscall CManageLibraryLocationBase::OnRemoveItem(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  int result; // eax
  int v4; // ecx
  _DWORD *v5; // esi
  int v6; // ecx
  _DWORD *v7; // eax
  int v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h] BYREF

  result = (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 79) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 79) + 20),
             *((_DWORD *)this + 79),
             a2);
  v8 = result;
  if ( result >= 0 )
  {
    v4 = *((_DWORD *)this + 82);
    if ( v4
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, int, int, int *))a2->lpVtbl->Compare)(
           a2->lpVtbl->Compare,
           a2,
           v4,
           0x10000000,
           &v9) >= 0
      && !v9 )
    {
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 82);
    }
    v5 = (_DWORD *)((char *)this + 332);
    v6 = *((_DWORD *)this + 83);
    if ( v6 )
    {
      v5 = (_DWORD *)((char *)this + 332);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem *, SICHINTF, int *), struct IShellItem *, int, int, int *))a2->lpVtbl->Compare)(
             a2->lpVtbl->Compare,
             a2,
             v6,
             0x10000000,
             &v9) >= 0
        && !v9 )
      {
        SafeRelease<IBrowserProgressSessionProvider>((int *)this + 83);
      }
    }
    if ( !*((_DWORD *)this + 82) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 0);
    if ( !*v5 )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 1);
    if ( *((_DWORD *)this + 75) < 0x20u )
      *((_DWORD *)this + (*((_DWORD *)this + 75))++ + 42) = GetLocationType(a2);
    v7 = *(_DWORD **)this;
    *((_DWORD *)this + 6) = 1;
    ((void (__thiscall *)(CManageLibraryLocationBase *))v7[6])(this);
    (*(void (__thiscall **)(CManageLibraryLocationBase *, _DWORD))(*(_DWORD *)this + 32))(this, 0);
    (*(void (__thiscall **)(CManageLibraryLocationBase *))(*(_DWORD *)this + 44))(this);
    return v8;
  }
  return result;
}
