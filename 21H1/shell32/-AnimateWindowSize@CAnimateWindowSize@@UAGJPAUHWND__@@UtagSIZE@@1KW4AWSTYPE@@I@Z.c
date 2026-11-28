/*
 * XREFs of ?AnimateWindowSize@CAnimateWindowSize@@UAGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x69B87050
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Start@CAnimateWindowSizeWorker@@QAEJXZ @ 0x69B8710F (-Start@CAnimateWindowSizeWorker@@QAEJXZ.c)
 */

int __stdcall CAnimateWindowSize::AnimateWindowSize(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  HANDLE ProcessHeap; // eax
  CAnimateWindowSizeWorker *v10; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v13) = 48;
  ProcessHeap = GetProcessHeap();
  v10 = (CAnimateWindowSizeWorker *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v13 + 4));
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v10 = a2;
  *((_DWORD *)v10 + 1) = a3;
  *((_DWORD *)v10 + 2) = a4;
  *((_DWORD *)v10 + 3) = a5;
  *((_DWORD *)v10 + 4) = a6;
  *((_DWORD *)v10 + 5) = a7;
  *((_DWORD *)v10 + 6) = a8;
  *((_DWORD *)v10 + 7) = a9;
  return CAnimateWindowSizeWorker::Start(v10);
}
