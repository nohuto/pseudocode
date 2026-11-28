/*
 * XREFs of _CMenuDeskBar_CreateInstance@12 @ 0x69CD2B30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMenuDeskBar@@QAE@XZ @ 0x69CD132F (--0CMenuDeskBar@@QAE@XZ.c)
 */

int __stdcall CMenuDeskBar_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CMenuDeskBar *v5; // eax
  CMenuDeskBar *v6; // eax
  CMenuDeskBar *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  *a3 = 0;
  LODWORD(v10) = 168;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CMenuDeskBar *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMenuDeskBar::CMenuDeskBar(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CMenuDeskBar *, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, a2, a3);
    (*(void (__thiscall **)(_DWORD, CMenuDeskBar *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
