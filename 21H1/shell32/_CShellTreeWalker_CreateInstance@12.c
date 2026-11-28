/*
 * XREFs of _CShellTreeWalker_CreateInstance@12 @ 0x69B88C40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CShellTreeWalker_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD **v4; // eax
  _DWORD **v5; // ebx
  int v6; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 656;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (_DWORD **)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CShellTreeWalker::`vftable';
  v4[12] = 0;
  v4[1] = (_DWORD *)1;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v4)(**v4, v4, a2, a3);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
