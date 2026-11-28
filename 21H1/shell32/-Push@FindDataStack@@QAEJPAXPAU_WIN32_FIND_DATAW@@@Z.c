/*
 * XREFs of ?Push@FindDataStack@@QAEJPAXPAU_WIN32_FIND_DATAW@@@Z @ 0x69CEA1F2
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall FindDataStack::Push(FindDataStack *this, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // edx
  int result; // eax
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-14h]
  _BYTE v10[12]; // [esp+4h] [ebp-Ch] BYREF

  LODWORD(v9) = 12;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v5 = *(_DWORD *)this;
  v5[1] = a2;
  v5[2] = a3;
  result = 0;
  *(_DWORD *)this = v6;
  return result;
}
