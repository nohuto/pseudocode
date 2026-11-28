/*
 * XREFs of USBPORT_TxSetState @ 0x1C000AF90
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0005A00 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000B058 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DBF0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000EFE0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010630 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C00361DC (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036764 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_TxSetState(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  ULONG_PTR v5; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812929908;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = a4;
    *(_QWORD *)(v7 + 24) = a5;
    v5 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(a3 + 112);
  if ( v8 == 4 || v8 == 1 )
  {
    if ( a5 != 4 && a5 != 1 )
      --*(_DWORD *)(v5 + 4368);
  }
  else if ( a5 == 1 || a5 == 4 )
  {
    ++*(_DWORD *)(v5 + 4368);
  }
  v9 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v9;
  v9 *= 2LL;
  *(_DWORD *)(a3 + 8 * v9 + 620) = a4;
  result = *(unsigned int *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v9 + 624) = result;
  *(_DWORD *)(a3 + 8 * v9 + 628) = a5;
  *(_DWORD *)(a3 + 112) = a5;
  return result;
}
