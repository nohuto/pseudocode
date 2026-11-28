/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1C0063430
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C0052D74 (Ipv6UnicastAddressScope.c)
 *     FlpEtAddEndpoint @ 0x1C0063250 (FlpEtAddEndpoint.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C006357C (FlpEtFindFilterRecordUnderLock.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x1C01A7598 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  int v9; // esi
  KIRQL v10; // r15
  __int64 v11; // rcx
  __int64 FilterRecordUnderLock; // r10
  __int16 v13; // cx
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // r9d
  int v17; // ebp
  int v18; // r9d
  __int64 v19; // r11
  int v20; // r8d
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF

  v21 = 0LL;
  v9 = 2;
  v10 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v11, *a5);
  if ( FilterRecordUnderLock && *a7 != 4097 )
  {
    *a7 = 4098;
    v13 = *a1;
    if ( *a1 == 36 || v13 == 38 )
    {
      v14 = 192LL;
    }
    else
    {
      v14 = 160LL;
      if ( v13 != 40 && v13 != 42 )
        v14 = 0LL;
    }
    v15 = *((_QWORD *)a1 + 1);
    if ( (*(_DWORD *)(v15 + v14) != 3 || (*(_DWORD *)(v15 + v14 + 8) & 4) == 0) && ((v13 - 38) & 0xFFFB) == 0 )
    {
      v16 = *(_DWORD *)(v15 + 32);
      if ( v16 == 11 )
        v9 = Ipv6UnicastAddressScope(*(__int128 **)(v15 + 40));
      if ( v9 == 14 || !v16 )
      {
        v17 = FlpEtAddEndpoint(a2, FilterRecordUnderLock, &v21);
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA9 & 1) != 0 )
        {
          v18 = *(_DWORD *)(v15 + 32);
          if ( v18 == 11 )
            v19 = *(_QWORD *)(v15 + 40);
          else
            v19 = 0LL;
          v20 = 8;
          if ( v18 != 11 )
            v20 = 0;
          McTemplateK0xqbr1qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_TEREDO_OPEN,
            v20,
            *(_QWORD *)(a2 + 64),
            v20,
            v19,
            *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
            v18 != 0 ? v9 : 0,
            *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL),
            v21);
        }
        if ( v17 < 0 )
          *a7 = 4097;
      }
    }
  }
  KeReleaseSpinLock(TeredoFilterSet, v10);
}
