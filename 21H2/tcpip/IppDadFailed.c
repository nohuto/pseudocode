/*
 * XREFs of IppDadFailed @ 0x1C0164854
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0088AEC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F29C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008F9C8 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 *     IppRandomIdentifiersSupported @ 0x1C00A947C (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C01523D8 (IppDereferenceLocalUnicastAddress.c)
 *     IppRandomizeIdentifier @ 0x1C0153728 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164608 (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164D50 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166184 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166B74 (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166F2C (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C0167530 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     IppResetAllMulticastGroups @ 0x1C0174C1C (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  char *result; // rax
  __int64 v5; // rdx
  int v6; // ebp
  int v7; // eax
  int v8; // r8d
  __int64 v9; // r9
  __int64 *v10; // rdx
  int v11; // ecx
  __int64 v12; // rdx
  int (__fastcall *v13)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v14; // rdx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v3 = *(_QWORD *)(*v1 + 40);
  v18 = 0LL;
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v1, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v1 + 126);
    v5 = *(unsigned int *)(a1 + 104);
    v6 = *(_DWORD *)(a1 + 140);
    if ( (int)v5 >= 3 )
    {
      v7 = *((_DWORD *)v1 + 150) - 1;
      *((_DWORD *)v1 + 150) = v7;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v7 )
        IppRestartLinkLocalAddressConfiguration((__int64)v1);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v1 + 20));
      v5 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v5, 2LL);
    v10 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v10 != v10 )
      TtStopTimer(v1[89], v10);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v3, (__int64)v1)
        && ((char *)v3 == Ipv6Global || IppRandomizeIdentifier((__int64)v1)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v3 + 96))(v1, (unsigned int)(v6 + 1));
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
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v11 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v11 == 5 )
      {
        v12 = *(_QWORD *)(a1 + 168);
        if ( *((_DWORD *)v1 + 126) >= *(_DWORD *)(v3 + 19788) )
        {
          if ( (char *)v3 == Ipv4Global )
          {
            if ( dword_1C01FFDA4 == 1 && (byte_1C0207DED & 1) != 0 )
              McTemplateK0qqqbr2_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v12,
                v8,
                *((_DWORD *)v1 + 2),
                ***(_DWORD ***)(v12 + 16),
                0,
                0LL);
          }
          else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DED & 1) != 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v12,
              v8,
              *((_DWORD *)v1 + 2),
              0,
              16,
              **(_QWORD **)(v12 + 16));
          }
        }
        else
        {
          *((_DWORD *)v1 + 145) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v1, (_DWORD *)v12, v9, (__int64)&v18) >= 0 )
            IppDereferenceLocalAddress(v18);
        }
      }
      else if ( v11 == 4 )
      {
        if ( *(_QWORD *)(v3 + 136) )
        {
          if ( IppRandomIdentifiersSupported(v3, (__int64)v1) )
          {
            v14 = *(_QWORD **)(a1 + 16);
            v15 = *(unsigned int *)(a1 + 160);
            v17 = *(_DWORD *)(a1 + 148);
            v16 = *(_DWORD *)(a1 + 144);
            v19 = 0LL;
            if ( v13(v1, *v14, v15, (unsigned int)(v6 + 1), v16, v17, a1 + 180, &v19) >= 0 )
              IppDereferenceLocalUnicastAddress(v19);
          }
        }
      }
      return (char *)IppRemoveLocalAddressUnderLock(a1, 0LL);
    }
    else
    {
      return (char *)IppNotifyAddressChange(a1, 0, 3u);
    }
  }
  return result;
}
