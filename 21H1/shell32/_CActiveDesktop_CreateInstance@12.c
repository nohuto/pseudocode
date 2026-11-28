/*
 * XREFs of _CActiveDesktop_CreateInstance@12 @ 0x69C75B30
 * Callers:
 *     ?GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C92F10 (-GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CActiveDesktop@@QAE@XZ @ 0x69C74EA6 (--0CActiveDesktop@@QAE@XZ.c)
 *     ?QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z @ 0x69C75190 (-QueryInterface@CActiveDesktop@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CActiveDesktop@@UAGKXZ @ 0x69C75260 (-Release@CActiveDesktop@@UAGKXZ.c)
 */

int __stdcall CActiveDesktop_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  int Interface; // edi
  HANDLE ProcessHeap; // eax
  CActiveDesktop *v5; // eax
  CActiveDesktop *v6; // eax
  CActiveDesktop *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 1108;
  *a3 = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CActiveDesktop *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CActiveDesktop::CActiveDesktop(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CActiveDesktop::QueryInterface(v6, a2, a3);
    CActiveDesktop::Release(v7);
  }
  return Interface;
}
