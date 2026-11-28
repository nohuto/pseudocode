/*
 * XREFs of IppDadComplete @ 0x1C008E864
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0032AA8 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x1C0166144 (IppProcessDadCompletion.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0055BD8 (IppHandleAddressLifetimeTimeout.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0088AEC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008F924 (IppStopLinkLocalAddressConfiguration.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0163A64 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166B74 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v9; // rax
  char v10; // al

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)v2;
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
  if ( byte_1C0207DE3 < 0 )
  {
    if ( *(char **)(*(_QWORD *)v2 + 40LL) == Ipv4Global )
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_2;
      v9 = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 8LL);
    }
    else
    {
      if ( dword_1C01FFDA4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 )
        goto LABEL_2;
      v6 = *(_QWORD *)(v5 + 40);
      v9 = *(_QWORD *)(v6 + 8);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_SUCCESSFUL,
      v6,
      *(_DWORD *)(v2 + 8),
      v9);
  }
LABEL_2:
  v7 = *(unsigned int *)(a1 + 104);
  if ( (int)v7 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v7, 4LL);
    *(_DWORD *)(a1 + 104) = 4;
    v10 = *(_BYTE *)(v2 + 410);
    ++*(_DWORD *)(v2 + 600);
    if ( (v10 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v2 + 544) == 1 )
    IppStopLinkLocalAddressConfiguration(v2);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
