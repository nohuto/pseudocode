/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x1C0005A00
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001160 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0005044 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005890 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000B7E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010940 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C0014970 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0036668 (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0005B8C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000AF90 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C0036668 (USBPORT_Split_iCancelParentTransfer.c)
 *     USBPORT_FlushIsoTransfer @ 0x1C0036AC0 (USBPORT_FlushIsoTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // rdi
  ULONG_PTR v5; // rsi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  int v13; // [rsp+28h] [rbp-10h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  v4 = a1;
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  result = *(unsigned int *)(a2 + 112);
  switch ( (_DWORD)result )
  {
    case 1:
      v13 = 5;
      return USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, 3221291008LL, 18, v13);
    case 2:
      return USBPORT_TxSetState(a1, a2, a2, 18, 3);
    case 4:
      v10 = (_QWORD *)(a2 + 280);
      v11 = *(_QWORD *)(a2 + 280);
      if ( *(_QWORD *)(v11 + 8) != a2 + 280 || (v12 = *(_QWORD **)(a2 + 288), (_QWORD *)*v12 != v10) )
        __fastfail(3u);
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      a1 = v4;
      *v10 = 0LL;
      v10[1] = 0LL;
      v13 = 6;
      return USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, 3221291008LL, 18, v13);
  }
  if ( (int)result <= 6 )
    return result;
  if ( (int)result > 8 )
  {
    if ( (_DWORD)result == 14 )
      return USBPORT_Split_iCancelParentTransfer();
  }
  else
  {
    result = *(unsigned int *)(v5 + 96);
    if ( (_DWORD)result == 4 )
    {
      USBPORT_TxSetState(a1, a2, a2, 18, 8);
      return USBPORT_iSetGlobalEndpointState(v4, v5, 8LL);
    }
    if ( (_DWORD)result == 2 || (_DWORD)result == 5 )
      return USBPORT_TxSetState(a1, a2, a2, 18, 8);
    if ( (int)result <= 5 )
      return result;
    if ( (int)result <= 7 )
      goto LABEL_16;
    if ( (_DWORD)result == 8 )
      return USBPORT_TxSetState(a1, a2, a2, 18, 8);
    result = (unsigned int)(result - 11);
    if ( (unsigned int)result <= 4 )
    {
LABEL_16:
      v14 = 0;
      _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
      USBPORT_iSetGlobalEndpointStateTx(a1, v5, 15LL, a2, 0LL, &v14);
      if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
        USBPORT_FlushIsoTransfer(v4, v7, a2 + 352, *(_QWORD *)(a2 + 512));
      else
        *(_DWORD *)(a2 + 196) = v14;
      v8 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 812540259;
        *(_QWORD *)(v9 + 8) = v5;
        *(_QWORD *)(v9 + 16) = a2;
        *(_QWORD *)(v9 + 24) = v14;
      }
      return USBPORT_Core_iCompleteTransfer(v4, 0LL, a2, 3221291008LL, 17, 6);
    }
  }
  return result;
}
