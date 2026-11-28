/*
 * XREFs of ?NavigateAndSelectItem@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31E09
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z @ 0x69B32624 (-_OpenFileLocation@COpenFileLocationMenu@@AAEJH@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69B31C1F (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QAEJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?Release@CNavigateAndSelectAsync@@QAEKXZ @ 0x69B3213F (-Release@CNavigateAndSelectAsync@@QAEKXZ.c)
 */

int __fastcall NavigateAndSelectItem(IUnknown *a1, struct IShellItem *a2)
{
  HANDLE ProcessHeap; // eax
  struct IUnknown *v5; // eax
  CNavigateAndSelectAsync *v6; // edi
  int v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-20h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v10) = 12;
  ProcessHeap = GetProcessHeap();
  v5 = (struct IUnknown *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = (CNavigateAndSelectAsync *)v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5[1].__vftable = 0;
  v5[2].__vftable = 0;
  v5->__vftable = (IUnknown_vtbl *)1;
  v7 = CNavigateAndSelectAsync::DoNavigateAndSelect(v5, a1, a2);
  CNavigateAndSelectAsync::Release(v6);
  return v7;
}
