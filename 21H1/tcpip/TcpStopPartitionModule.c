/*
 * XREFs of TcpStopPartitionModule @ 0x1C010F5B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C010DB44 (TcpCleanupPartitionModule.c)
 *     TcpNumPartitionsForProcessorCount @ 0x1C010DD2C (TcpNumPartitionsForProcessorCount.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  unsigned __int16 v2; // ax
  __int64 v3; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = TcpNumPartitionsForProcessorCount(MaximumProcessorCount, v1);
  TcpCleanupPartitionModule(v2);
  TcpStartedModules &= ~0x200000uLL;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 1) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v3, L"PartitionModule");
}
