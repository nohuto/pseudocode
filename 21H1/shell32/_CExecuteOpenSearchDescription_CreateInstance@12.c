/*
 * XREFs of _CExecuteOpenSearchDescription_CreateInstance@12 @ 0x69C9C5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CExecuteOpenSearchDescription_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  CExecuteCommandBase *v4; // eax
  CExecuteCommandBase *v5; // edi
  size_t v7; // [esp-4h] [ebp-Ch]

  *a3 = 0;
  v3 = -2147024882;
  v4 = (CExecuteCommandBase *)operator new(0x4Cu);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = 76;
    memset(v4, 0, v7);
    CExecuteCommandBase::CExecuteCommandBase(v5);
    *(_DWORD *)v5 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v5 + 2) = &CExecuteOpenSearchDescription::`vftable'{for `IExecuteCommand'};
    *((_DWORD *)v5 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_DWORD *)v5 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CExecuteCommandBase *, unsigned int, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, CExecuteCommandBase *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
