/*
 * XREFs of _CCleanRecentDocsCommand_CreateInstance@12 @ 0x69BA9410
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CCleanRecentDocsCommand_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  CExecuteCommandBase *v3; // eax
  CExecuteCommandBase *v4; // edi
  int v5; // ebx
  size_t v7; // [esp-4h] [ebp-Ch]

  *a3 = 0;
  v3 = (CExecuteCommandBase *)operator new(0x48u);
  v4 = v3;
  if ( v3 )
  {
    LODWORD(v7) = 72;
    memset(v3, 0, v7);
    CExecuteCommandBase::CExecuteCommandBase(v4);
    *(_DWORD *)v4 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &CCleanRecentDocsCommand::`vftable'{for `IExecuteCommand'};
    *((_DWORD *)v4 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_DWORD *)v4 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = (**(int (__thiscall ***)(_DWORD, CExecuteCommandBase *, unsigned int, _DWORD *))v4)(**(_DWORD **)v4, v4, a2, a3);
  (*(void (__thiscall **)(_DWORD, CExecuteCommandBase *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
