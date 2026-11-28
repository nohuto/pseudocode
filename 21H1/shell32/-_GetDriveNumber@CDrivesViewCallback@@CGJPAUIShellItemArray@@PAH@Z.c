/*
 * XREFs of ?_GetDriveNumber@CDrivesViewCallback@@CGJPAUIShellItemArray@@PAH@Z @ 0x69C2353C
 * Callers:
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C233E2 (-_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CDrivesViewCallback::_GetDriveNumber@<eax>(int *a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  int v4; // edi
  int DriveNumberW; // eax
  void *v7; // [esp+8h] [ebp-Ch] BYREF
  LPCWSTR pszPath; // [esp+Ch] [ebp-8h] BYREF

  v4 = -2147467259;
  if ( a2
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         0,
         &v7) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *, int))(*(_DWORD *)v7 + 20))(
           *(_DWORD *)(*(_DWORD *)v7 + 20),
           v7,
           -2147123200,
           &pszPath,
           a3);
    if ( v4 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      *a1 = DriveNumberW;
      if ( DriveNumberW == -1 )
        v4 = -2147467259;
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
