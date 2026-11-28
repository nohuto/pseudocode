/*
 * XREFs of _CMenuBand_CreateInstance@12 @ 0x698D0390
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z @ 0x698D0400 (-QueryInterface@CMenuBand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CMenuBand_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  int Interface; // edi
  HANDLE ProcessHeap; // eax
  CMenuBand *v5; // eax
  CMenuBand *v6; // eax
  CToolBand *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 200;
  *a3 = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CMenuBand *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMenuBand::CMenuBand(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CMenuBand::QueryInterface(v6, a2, a3);
    CToolBand::Release(v7);
  }
  return Interface;
}
