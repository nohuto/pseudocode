/*
 * XREFs of ?CDBurn_CloseSession@@YGXH@Z @ 0x69C1C1D5
 * Callers:
 *     _SHELL32_CDBurn_CloseSession@4 @ 0x69AD4180 (_SHELL32_CDBurn_CloseSession@4.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?Execute@CCloseSession@@QAEXXZ @ 0x69C1C231 (-Execute@CCloseSession@@QAEXXZ.c)
 */

void __usercall CDBurn_CloseSession(int a1@<ecx>, int a2@<edi>)
{
  HANDLE ProcessHeap; // eax
  CCloseSession *v4; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-18h]
  _BYTE v7[16]; // [esp+4h] [ebp-10h] BYREF

  SHTraceSQMCount(4327, (const EVENT_DESCRIPTOR *)CDBurn_SQM_CloseSession_Command, a2);
  LODWORD(v6) = 16;
  ProcessHeap = GetProcessHeap();
  v4 = (CCloseSession *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = a1;
  *((_DWORD *)v4 + 1) = 0;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 3) = 0;
  CCloseSession::Execute(v4);
}
