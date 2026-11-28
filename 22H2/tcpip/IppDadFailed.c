/*
 * XREFs of IppDadFailed @ 0x1C0162FE4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008759C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008CA58 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008D3EC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008DB18 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C0097598 (TtStopTimer.c)
 *     IppRandomIdentifiersSupported @ 0x1C00A613C (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C0150B68 (IppDereferenceLocalUnicastAddress.c)
 *     IppRandomizeIdentifier @ 0x1C0151EB8 (IppRandomizeIdentifier.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0162D98 (IppCreateLocalTemporaryAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01634E0 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0165304 (IppTraceDadStateChangeEvent.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C01656BC (IppUnAddressInterfaceUnderLock.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C0165CC0 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 */

char *__fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rsi
  char *result; // rax
  __int64 v7; // rdx
  int v8; // ebp
  int v9; // eax
  int v10; // r8d
  __int64 v11; // r9
  __int64 *v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int (__fastcall *v15)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v16; // rdx
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = *(_QWORD *)(*v3 + 40);
  v20 = 0LL;
  result = (char *)IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    v7 = *(unsigned int *)(a1 + 104);
    v8 = *(_DWORD *)(a1 + 140);
    if ( (int)v7 >= 3 )
    {
      v9 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v9;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v9 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v7 = *(unsigned int *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v7, 2LL);
    v12 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v12 != v12 )
      TtStopTimer(v3[89], v12);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v5, (__int64)v3)
        && ((char *)v5 == Ipv6Global || IppRandomizeIdentifier((__int64)v3)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0LL);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 96))(v3, (unsigned int)(v8 + 1));
        result = Ipv4Global;
        if ( (char *)v5 == Ipv4Global )
          return (char *)IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else
      {
        result = Ipv4Global;
        if ( (char *)v5 != Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          return (char *)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v13 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v13 == 5 )
      {
        v14 = *(_QWORD *)(a1 + 168);
        if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v5 + 19788) )
        {
          if ( (char *)v5 == Ipv4Global )
          {
            if ( dword_1C01FED64 == 1 && (byte_1C0206DAD & 1) != 0 )
              McTemplateK0qqqbr2_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v14,
                v10,
                *((_DWORD *)v3 + 2),
                ***(_DWORD ***)(v14 + 16),
                0,
                0LL);
          }
          else if ( dword_1C01FED64 == 1 && (byte_1C0206DAD & 1) != 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v14,
              v10,
              *((_DWORD *)v3 + 2),
              0,
              16,
              **(_QWORD **)(v14 + 16));
          }
        }
        else
        {
          *((_DWORD *)v3 + 145) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v3, (_DWORD *)v14, v11, (__int64)&v20) >= 0 )
            IppDereferenceLocalAddress(v20);
        }
      }
      else if ( v13 == 4 )
      {
        if ( *(_QWORD *)(v5 + 136) )
        {
          if ( IppRandomIdentifiersSupported(v5, (__int64)v3) )
          {
            v16 = *(_QWORD **)(a1 + 16);
            v17 = *(unsigned int *)(a1 + 160);
            v19 = *(_DWORD *)(a1 + 148);
            v18 = *(_DWORD *)(a1 + 144);
            v21 = 0LL;
            if ( v15(v3, *v16, v17, (unsigned int)(v8 + 1), v18, v19, a1 + 180, &v21) >= 0 )
              IppDereferenceLocalUnicastAddress(v21);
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
