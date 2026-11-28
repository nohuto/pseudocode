/*
 * XREFs of ?_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A457
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30 (-InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C79FFA (-_CreateFileOrFolder@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 */

HRESULT __thiscall CNewMenu::_CreateItem(
        IUnknown **this,
        HWND a2,
        PCWSTR pszFileSpec,
        struct INewObjectHandler **a4,
        WCHAR *a5)
{
  char v5; // al
  unsigned int v7; // esi
  int v8; // ecx
  struct INewObjectHandler *v9; // ecx
  char v11; // [esp+Fh] [ebp-1h]

  v5 = 0;
  v11 = 0;
  v7 = 0;
  while ( !v5 )
  {
    if ( CompareStringOrdinal(a5 + 1504, -1, (&off_6981F89C)[v7], -1, 1) == 2 )
    {
      _Fire_CommandHandlerInvokeTelemetry(dword_6981F8A0[v7], 0, v8, 2, 0, this[2], 0);
      v5 = 1;
      v11 = 1;
    }
    else
    {
      v5 = v11;
    }
    v7 += 4;
    if ( v7 >= 12 )
    {
      if ( !v5 )
        _Fire_CommandHandlerInvokeTelemetry(16432, 0, v8, 2, 0, this[2], 0);
      break;
    }
  }
  if ( (int)*a4 < 2 || (int)*a4 > 3 && *a4 != (struct INewObjectHandler *)5 )
    return CNewMenu::_CreateFromStorage((const ITEMIDLIST **)this, a2, pszFileSpec, a4, (struct NEWOBJECTINFO *)a5);
  if ( (*((_DWORD *)a5 + 2) & 0x100) == 0 )
    return CNewMenu::_CreateFileOrFolder(
             (CNewMenu *)this,
             v7 * 4,
             a2,
             pszFileSpec,
             (struct IPropertyChangeArray *)a4,
             (struct NEWOBJECTINFO *)a5);
  v9 = a4[8];
  if ( v9 )
    return (*(int (__thiscall **)(_DWORD, struct INewObjectHandler *, HWND, IUnknown *, _DWORD))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             a2,
             this[17],
             0);
  else
    return -2147024809;
}
