/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x180238D30
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x1802388D8 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180234E58 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180235EC8 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x180236068 (-_CreateManualResetEvent@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_StartThread(char *pData)
{
  int ManualResetEvent; // ebx
  HANDLE *v3; // rsi

  ManualResetEvent = 0;
  if ( !*((_QWORD *)pData + 9) )
  {
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 9);
    if ( ManualResetEvent < 0 )
      goto LABEL_16;
  }
  if ( !*((_QWORD *)pData + 10) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 10);
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  if ( !*((_QWORD *)pData + 8) )
    ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)pData, (_QWORD *)pData + 8);
  if ( ManualResetEvent < 0 )
    goto LABEL_16;
  _InterlockedIncrement((volatile signed __int32 *)pData);
  v3 = (HANDLE *)(pData + 88);
  if ( !SHCreateThreadWithHandle(
          CComTaskThread<CCscComTaskContext>::_ThreadProc,
          pData,
          0x10u,
          0LL,
          (HANDLE *)pData + 11) )
  {
    CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)pData);
LABEL_12:
    ManualResetEvent = -2147467259;
LABEL_16:
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(pData);
    return (unsigned int)ManualResetEvent;
  }
  if ( WaitForSingleObject(*((HANDLE *)pData + 8), 0xFFFFFFFF) )
    goto LABEL_12;
  ManualResetEvent = *((_DWORD *)pData + 26);
  if ( ManualResetEvent < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)ManualResetEvent;
}
