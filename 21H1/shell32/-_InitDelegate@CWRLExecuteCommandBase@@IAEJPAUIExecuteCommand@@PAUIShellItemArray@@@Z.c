/*
 * XREFs of ?_InitDelegate@CWRLExecuteCommandBase@@IAEJPAUIExecuteCommand@@PAUIShellItemArray@@@Z @ 0x69BDAB6D
 * Callers:
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z @ 0x69BDAA63 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AAEJPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 */

int __thiscall CWRLExecuteCommandBase::_InitDelegate(
        CWRLExecuteCommandBase *this,
        struct IExecuteCommand *a2,
        struct IShellItemArray *a3)
{
  int v4; // esi

  v4 = 0;
  if ( (*((_BYTE *)this + 28) & 0x10) == 0
    || (v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, int), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetShowWindow)(
               a2->lpVtbl->SetShowWindow,
               a2,
               *((_DWORD *)this + 11)),
        v4 >= 0) )
  {
    if ( (*((_BYTE *)this + 28) & 8) != 0 )
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, POINT), struct IExecuteCommand *, _DWORD, _DWORD))a2->lpVtbl->SetPosition)(
             a2->lpVtbl->SetPosition,
             a2,
             *((_DWORD *)this + 9),
             *((_DWORD *)this + 10));
    if ( v4 >= 0 )
    {
      if ( (*((_BYTE *)this + 28) & 2) != 0 )
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, DWORD), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetKeyState)(
               a2->lpVtbl->SetKeyState,
               a2,
               *((_DWORD *)this + 8));
      if ( v4 >= 0 )
      {
        if ( *((char *)this + 28) < 0 )
          v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, LPCWSTR), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetDirectory)(
                 a2->lpVtbl->SetDirectory,
                 a2,
                 *((_DWORD *)this + 15));
        if ( v4 >= 0 )
        {
          if ( (*((_BYTE *)this + 28) & 4) != 0 )
            v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, LPCWSTR), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetParameters)(
                   a2->lpVtbl->SetParameters,
                   a2,
                   *((_DWORD *)this + 14));
          if ( v4 >= 0 && (*((_DWORD *)this + 7) & 0x100) != 0 )
            v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IExecuteCommand *, BOOL), struct IExecuteCommand *, _DWORD))a2->lpVtbl->SetNoShowUI)(
                   a2->lpVtbl->SetNoShowUI,
                   a2,
                   *((_DWORD *)this + 12));
        }
      }
    }
  }
  IUnknown_SetSelection(a2, *((_DWORD *)this + 18));
  return v4;
}
