/*
 * XREFs of ?AtlModuleAddTermFunc@ATL@@YGJPAU_ATL_MODULE_30@1@P6GXK@ZK@Z @ 0x69C7E47C
 * Callers:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z @ 0x69C7FED5 (-GetTI@CComTypeInfoHolder@ATL@@QAEJK@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall ATL::AtlModuleAddTermFunc(
        struct ATL::_ATL_MODULE_30 *a1,
        void (__stdcall *a2)(unsigned int),
        unsigned int a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // esi
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-18h]
  _BYTE v8[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v7) = 12;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = ATL::CComTypeInfoHolder::Cleanup;
  v4[1] = a1;
  EnterCriticalSection(&Buf1);
  v4[2] = lpMem;
  lpMem = v4;
  LeaveCriticalSection(&Buf1);
  return 0;
}
