/*
 * XREFs of _GenerateCompletionList @ 0x69C55990
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCACBackgroundJobInitData@@QAEPAXI@Z @ 0x69C5500D (--_GCACBackgroundJobInitData@@QAEPAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QAEKPAVCACBackgroundJobInitData@@@Z @ 0x69C55261 (-GenerateCompletionList@CACBackgroundJob@@QAEKPAVCACBackgroundJobInitData@@@Z.c)
 */

int __userpurge GenerateCompletionList@<eax>(int a1@<ecx>, int a2@<ebx>, CACBackgroundJobInitData *a3)
{
  int v3; // ecx
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CACBackgroundJob *v6; // eax
  CACBackgroundJob *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-Ch] [ebp-24h]
  _BYTE v11[4]; // [esp+4h] [ebp-14h] BYREF
  _BYTE v12[12]; // [esp+8h] [ebp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_ACThread_GenerationCompletionListThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    HIDWORD(v10) = a2;
    LODWORD(v10) = 20;
    ProcessHeap = GetProcessHeap();
    v6 = (CACBackgroundJob *)HeapAlloc(ProcessHeap, 8u, v10);
    v7 = v6;
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    CACBackgroundJob::GenerateCompletionList(v6, a3);
    operator delete(v7);
    v3 = 20;
    if ( !v4 )
      CoUninitialize();
  }
  if ( a3 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a3, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_ACThread_GenerationCompletionListThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0;
}
