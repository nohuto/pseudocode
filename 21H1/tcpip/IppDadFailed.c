/*
 * XREFs of IppDadFailed @ 0x1C01649C4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007EAFC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0083408 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0083D9C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00844C8 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C008DD1C (TtStopTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppRandomizeIdentifier @ 0x1C0153988 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164778 (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164DF4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166C14 (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166FCC (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C01675D0 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     IppResetAllMulticastGroups @ 0x1C0174D8C (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  char *result; // rax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // r8d
  __int64 v8; // r9
  __int64 *v9; // rdx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v3 = *(_QWORD *)(*v1 + 40);
  v12 = 0LL;
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v1, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v1 + 126);
    v5 = *(unsigned int *)(a1 + 104);
    if ( (int)v5 >= 3 )
    {
      v6 = *((_DWORD *)v1 + 150) - 1;
      *((_DWORD *)v1 + 150) = v6;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v6 )
        IppRestartLinkLocalAddressConfiguration((__int64)v1);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v1 + 20));
      v5 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v5, 2LL);
    v9 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v9 != v9 )
      TtStopTimer(v1[89], v9);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *(_BYTE *)(v3 + 17616) && IppRandomizeIdentifier((__int64)v1) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        (*(void (__fastcall **)(__int64 *))(v3 + 96))(v1);
        result = Ipv4Global;
        if ( (char *)v3 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v1);
      }
      else
      {
        result = Ipv4Global;
        if ( (char *)v3 != Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          return (char *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 60);
      if ( (v10 & 0xF0) == 0x40 )
      {
        if ( (v10 & 0xF) == 5 )
        {
          v11 = *(_QWORD *)(a1 + 160);
          if ( *((_DWORD *)v1 + 126) >= *(_DWORD *)(v3 + 17688) )
          {
            if ( (char *)v3 == Ipv4Global )
            {
              if ( dword_1C01FECA4 == 1 && (byte_1C0206C4D & 1) != 0 )
                McTemplateK0qqqbr2_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v11,
                  v7,
                  *((_DWORD *)v1 + 2),
                  ***(_DWORD ***)(v11 + 16),
                  0,
                  0LL);
            }
            else if ( dword_1C01FECA4 == 1 && (byte_1C0206C4D & 1) != 0 )
            {
              McTemplateK0qqqbr2_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v11,
                v7,
                *((_DWORD *)v1 + 2),
                0,
                16,
                **(_QWORD **)(v11 + 16));
            }
          }
          else
          {
            *((_DWORD *)v1 + 145) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v1, (_DWORD *)v11, v8, (__int64)&v12) >= 0 )
              IppDereferenceLocalAddress(v12);
          }
        }
        return (char *)IppRemoveLocalAddressUnderLock(a1, 0LL);
      }
      else
      {
        return (char *)IppNotifyAddressChange(a1, 0, 3u);
      }
    }
  }
  return result;
}
