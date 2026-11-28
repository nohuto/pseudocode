/*
 * XREFs of TcpipEtwCallback @ 0x1C00EF584
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00EF1B0 (McGenControlCallbackV2.c)
 * Callees:
 *     CleanupFilterData @ 0x1C00EF084 (CleanupFilterData.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x1C00EF39C (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x1C00EF480 (PrepareAndStoreFilterData.c)
 *     TcpConnectionRundown @ 0x1C00F68FC (TcpConnectionRundown.c)
 *     IppInterfaceRundown @ 0x1C0153078 (IppInterfaceRundown.c)
 *     IppRouteRundown @ 0x1C015A70C (IppRouteRundown.c)
 *     RssRundown @ 0x1C0258F1C (RssRundown.c)
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && a7 == (__int64 *)MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_1C0206BB8 = 0;
      }
      if ( a6 )
        PrepareAndStoreFilterData(a6);
      else
        CleanupFilterData();
      TcpConnectionRundown();
      IppInterfaceRundown();
      IppRouteRundown();
      RssRundown();
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 8) != 0 )
      {
        LODWORD(v10) = UroDisabledMask;
        McTemplateK0dd_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, v8, TcpipGlobalRscDisabledMask, v10);
      }
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
