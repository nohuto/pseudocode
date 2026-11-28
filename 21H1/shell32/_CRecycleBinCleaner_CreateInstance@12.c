/*
 * XREFs of _CRecycleBinCleaner_CreateInstance@12 @ 0x69B5F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?QueryInterface@CRecycleBinCleaner@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5F690 (-QueryInterface@CRecycleBinCleaner@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CRecycleBinCleaner_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int Interface; // eax
  bool v7; // zf
  int v8; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-1Ch]
  _BYTE v12[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v11) = 20;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v11);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4[1] = 1;
  *v4 = &CRecycleBinCleaner::`vftable';
  Interface = CRecycleBinCleaner::QueryInterface((CRecycleBinCleaner *)v4, a2, a3);
  v7 = v5[1]-- == 1;
  v8 = Interface;
  if ( v7 )
  {
    *v5 = &CRecycleBinCleaner::`vftable';
    operator delete(v5);
  }
  return v8;
}
