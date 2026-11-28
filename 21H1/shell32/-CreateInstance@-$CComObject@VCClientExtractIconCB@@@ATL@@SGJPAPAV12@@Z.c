/*
 * XREFs of ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SGJPAPAV12@@Z @ 0x69BAC642
 * Callers:
 *     ?QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z @ 0x69BACAD0 (-QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall ATL::CComObject<CClientExtractIconCB>::CreateInstance(_DWORD *this)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-18h]
  _BYTE v7[16]; // [esp+4h] [ebp-10h] BYREF

  if ( !this )
    return -2147467261;
  *this = 0;
  LODWORD(v6) = 12;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4[1] = 0;
  *v4 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  *this = v4;
  return 0;
}
