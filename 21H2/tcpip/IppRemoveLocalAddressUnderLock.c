/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C0166184
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0055BD8 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C008E864 (IppDadComplete.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008F924 (IppStopLinkLocalAddressConfiguration.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0099C70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01537F0 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C01570DC (IppDeleteBroadcastAddressForRoute.c)
 *     IppDadFailed @ 0x1C0164854 (IppDadFailed.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0166F2C (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0088AEC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F29C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00956B0 (IppDeleteAdaptiveTableEntry.c)
 *     TtStopTimer @ 0x1C0099448 (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164D50 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C01668F8 (IppRundownAddressPrimitive.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // eax
  bool v9; // zf
  __int64 *v10; // rdx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // r11
  _DWORD *v13; // r9
  __int64 v14; // r8
  __int64 result; // rax
  PEVENT_DATA_DESCRIPTOR v16; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+70h] [rbp-90h] BYREF
  __int128 v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  _QWORD *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  __int128 *v26; // [rsp+E0h] [rbp-20h]
  _QWORD v27[3]; // [rsp+E8h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v19 = 0LL;
  v20 = 0;
  v18 = 0LL;
  switch ( v4 )
  {
    case 1:
      v7 = 608LL;
      break;
    case 2:
      v7 = 632LL;
      break;
    case 4:
      v7 = 656LL;
      break;
    default:
      v7 = 680LL;
      break;
  }
  IppDeleteAdaptiveTableEntry(v7 + v2, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_19;
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    v9 = (*(_DWORD *)(v2 + 600))-- == 1;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v8 == 1 )
  {
    v9 = *(_DWORD *)(v2 + 600) == 0;
LABEL_14:
    if ( v9 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v10 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v10 != v10 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 712), v10);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
LABEL_19:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 128);
  if ( v11 )
    v11(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)&v18,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( !TcpipIsServerSKU
      && (unsigned int)dword_1C01FFDD0 > 5
      && tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x200000000000LL) )
    {
      v23 = 16LL;
      v22 = v12 + 60;
      v25 = 2LL;
      v24 = v27;
      v27[0] = 28LL;
      v26 = &v18;
      v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL);
      v27[1] = &v17;
      v27[2] = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FFDD0,
        (unsigned __int8 *)dword_1C01D0269,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  if ( (byte_1C0207DE4 & 0x10) != 0 )
  {
    v13 = *(_DWORD **)v2;
    v14 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
    if ( (char *)v14 == Ipv4Global )
    {
      if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED,
          v14,
          *(_DWORD *)(v2 + 8),
          *(const char **)(v14 + 8),
          (__int64)v16,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *v13);
    }
    else if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_ADDRESS_DELETED,
        v14,
        *(_DWORD *)(v2 + 8),
        *(const char **)(v14 + 8),
        (__int64)v16,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v14 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *v13);
    }
  }
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
