/*
 * XREFs of _CScfFileExecute_CreateInstance@12 @ 0x69B60A00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CScfFileExecute_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  CExecuteCommandBase *v4; // eax
  CExecuteCommandBase *v5; // edi

  *a3 = 0;
  v3 = -2147024882;
  v4 = (CExecuteCommandBase *)operator new(0x48u);
  v5 = v4;
  if ( v4 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v4);
    *(_DWORD *)v5 = &CHelpExecute::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v5 + 2) = &CScfFileExecute::`vftable'{for `IExecuteCommand'};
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
