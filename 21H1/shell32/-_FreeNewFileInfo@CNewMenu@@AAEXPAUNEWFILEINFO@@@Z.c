/*
 * XREFs of ?_FreeNewFileInfo@CNewMenu@@AAEXPAUNEWFILEINFO@@@Z @ 0x69C7A933
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30 (-InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CNewMenu::_FreeNewFileInfo(CNewMenu *this, struct NEWFILEINFO *a2)
{
  int v2; // ecx

  if ( *((_DWORD *)a2 + 7) )
    RegCloseKey(*((HKEY *)a2 + 7));
  CoTaskMemFree(*((LPVOID *)a2 + 1));
  CoTaskMemFree(*((LPVOID *)a2 + 3));
  CoTaskMemFree(*((LPVOID *)a2 + 4));
  v2 = *((_DWORD *)a2 + 8);
  *((_DWORD *)a2 + 8) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
