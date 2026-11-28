/*
 * XREFs of _SHCreateDrvExtIcon@12 @ 0x69AC6240
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall SHCreateDrvExtIcon(const WCHAR *pszSrch, unsigned int a2, _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  PWSTR v6; // eax
  int v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 16;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v10);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4[3] = 0;
  v4[2] = 1;
  *v4 = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
  v4[1] = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v6 = StrDupW(pszSrch);
  v5[3] = v6;
  if ( v6 )
    v7 = (*(int (__thiscall **)(_DWORD, _DWORD *, unsigned int, _DWORD *))*v5)(*(_DWORD *)*v5, v5, a2, a3);
  else
    v7 = -2147024882;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5 + 8))(*(_DWORD *)(*v5 + 8), v5);
  return v7;
}
