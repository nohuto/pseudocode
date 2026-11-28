/*
 * XREFs of ?OnMoveUpDown@CManageLibraryLocationBase@@QAEXH@Z @ 0x69C9FAED
 * Callers:
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA2040 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D (-_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z.c)
 */

void __thiscall CManageLibraryLocationBase::OnMoveUpDown(CManageLibraryLocationBase *this, int a2)
{
  unsigned int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, LPVOID *, _BYTE *); // ecx
  unsigned int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, LPVOID, unsigned int); // ecx
  unsigned int v7; // [esp+4h] [ebp-10h] BYREF
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  _BYTE v9[4]; // [esp+Ch] [ebp-8h] BYREF

  if ( CManageLibraryLocationBase::_GetSelectedItem(this, (int *)&v7, 0) >= 0 )
  {
    v3 = v7;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LPVOID *, _BYTE *))(**((_DWORD **)this + 79) + 48);
    if ( v4(v4, *((_DWORD *)this + 79), v7, &pv, v9) >= 0 )
    {
      if ( a2 )
        v5 = v3 - 1;
      else
        v5 = v3 + 2;
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, unsigned int))(**((_DWORD **)this + 79) + 44);
      if ( v6(v6, *((_DWORD *)this + 79), pv, v5) >= 0 )
      {
        *((_DWORD *)this + 6) = 1;
        *((_DWORD *)this + 9) = 1;
        (*(void (__thiscall **)(CManageLibraryLocationBase *))(*(_DWORD *)this + 24))(this);
      }
      CoTaskMemFree(pv);
    }
  }
}
