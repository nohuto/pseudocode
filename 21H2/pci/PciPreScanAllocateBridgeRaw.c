/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C004EF28
 * Callers:
 *     PciPreScanSubtree @ 0x1C0045960 (PciPreScanSubtree.c)
 *     PciPreScanBus @ 0x1C00507F8 (PciPreScanBus.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0007080 (PciFindCapOffsetRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0008778 (PciReadBusNumsRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C000D4A0 (PciIsDeviceFpbRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000D4C0 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000D554 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C000D610 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C000D674 (PciIsUnconfiguredBridge.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C000D780 (PciReadExpressDeviceTypeRaw.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     PciWriteBusNumsRaw @ 0x1C001BB14 (PciWriteBusNumsRaw.c)
 *     PciFindResourceHintBySlot @ 0x1C004ED80 (PciFindResourceHintBySlot.c)
 *     PciInitializeResourceHint @ 0x1C004F1FC (PciInitializeResourceHint.c)
 */

char *__fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        char *a7)
{
  int v7; // r12d
  char *PoolWithTag; // rdi
  char *ResourceHintBySlot; // rsi
  __int64 v12; // r14
  char v13; // r15
  char v14; // r15
  int v15; // r12d
  unsigned int v16; // r14d
  char v17; // al
  int v18; // eax
  char v19; // r8
  int CapOffsetRaw; // eax
  int v21; // r9d
  bool IsDeviceSlotImplementedRaw; // al
  int v23; // r9d
  bool IsDeviceHotplugCapableRaw; // al
  bool IsDeviceFpbRaw; // al
  unsigned __int8 v26; // dl
  int v28; // ecx
  __int64 v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  unsigned __int8 v31; // [rsp+30h] [rbp-48h] BYREF
  char v32; // [rsp+31h] [rbp-47h] BYREF
  char v33[70]; // [rsp+32h] [rbp-46h] BYREF

  v7 = a3;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x90uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 0LL;
  ResourceHintBySlot = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 104);
    if ( v12 )
      ResourceHintBySlot = (char *)PciFindResourceHintBySlot(*(_QWORD *)(a2 + 104), a5);
  }
  else
  {
    ResourceHintBySlot = a7;
  }
  v13 = 1;
  if ( ResourceHintBySlot )
    v13 = 0;
  else
    ResourceHintBySlot = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x108uLL, 0x42696350u);
  if ( !ResourceHintBySlot )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 0LL;
  }
  memset(PoolWithTag, 0, 0x90uLL);
  if ( v13 )
  {
    PciInitializeResourceHint(v12, ResourceHintBySlot, a5);
  }
  else
  {
    *(_OWORD *)(ResourceHintBySlot + 68) = 0LL;
    *((_DWORD *)ResourceHintBySlot + 21) = 0;
    *(_OWORD *)(ResourceHintBySlot + 168) = 0LL;
    *(_OWORD *)(ResourceHintBySlot + 184) = 0LL;
    memset(ResourceHintBySlot + 104, 0, 0x40uLL);
  }
  v14 = 0;
  v15 = v7 << 8;
  v16 = v15 | a4;
  v33[0] = 0;
  v31 = 0;
  v32 = 0;
  if ( a2 )
  {
    v17 = *(_BYTE *)(a2 + 124);
    PoolWithTag[124] = v17;
    if ( !v17 && !PciIsUnconfiguredBridge(a1, v16, a5) )
    {
      v14 = 1;
      PciReadBusNumsRaw(a1, v16, a5, (__int64)v33, (__int64)&v31, (__int64)&v32);
      PoolWithTag[62] = a4;
      *((_DWORD *)PoolWithTag + 17) = v16;
      v18 = v31;
      PoolWithTag[63] = v31;
      *((_DWORD *)PoolWithTag + 18) = v15 | v18;
      PoolWithTag[64] = v32;
    }
  }
  else
  {
    v14 = 1;
  }
  v19 = a6;
  if ( !a6 )
  {
    CapOffsetRaw = PciFindCapOffsetRaw(a1, v16, a5, 16, v29, v30);
    *((_DWORD *)PoolWithTag + 32) = CapOffsetRaw;
    v21 = CapOffsetRaw;
    if ( CapOffsetRaw )
    {
      PciReadExpressDeviceTypeRaw(a1, v16, a5, CapOffsetRaw, (int *)PoolWithTag + 23);
      v21 = *((_DWORD *)PoolWithTag + 32);
    }
    IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v16, a5, v21);
    v23 = *((_DWORD *)PoolWithTag + 32);
    PoolWithTag[132] = IsDeviceSlotImplementedRaw;
    IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v16, a5, v23);
    PoolWithTag[133] = IsDeviceHotplugCapableRaw;
    ResourceHintBySlot[70] = IsDeviceHotplugCapableRaw;
    if ( *((_DWORD *)PoolWithTag + 32) && *((_DWORD *)PoolWithTag + 23) == 5 )
      ResourceHintBySlot[70] = 1;
    PoolWithTag[135] = PciIsDeviceThunderboltRaw(a1, v16, a5);
    IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v16, a5);
    v19 = 0;
    PoolWithTag[136] = IsDeviceFpbRaw;
  }
  if ( a2 )
  {
    *((_QWORD *)PoolWithTag + 5) = a2;
    if ( v14 )
    {
      v26 = PoolWithTag[63];
    }
    else
    {
      v28 = *(unsigned __int8 *)(a2 + 63);
      PoolWithTag[62] = v28;
      *((_DWORD *)PoolWithTag + 17) = v15 | v28;
      v26 = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
      PoolWithTag[63] = v26;
      *((_DWORD *)PoolWithTag + 18) = v15 | v26;
      PoolWithTag[64] = *(_BYTE *)(a2 + 77);
    }
    PoolWithTag[76] = v26 + 1;
    PoolWithTag[77] = *(_BYTE *)(a2 + 77);
  }
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_DWORD *)PoolWithTag + 14) &= 0xFFFFFF00;
  *((_DWORD *)PoolWithTag + 13) = a5;
  *((_WORD *)PoolWithTag + 30) = a3;
  *((_QWORD *)PoolWithTag + 3) = PoolWithTag + 16;
  *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 16;
  PoolWithTag[112] = v19;
  *((_WORD *)PoolWithTag + 48) = 256;
  PoolWithTag[88] = 1;
  PoolWithTag[98] = 0;
  *((_QWORD *)PoolWithTag + 13) = ResourceHintBySlot;
  PoolWithTag[113] = v14;
  PoolWithTag[48] = 1;
  if ( !v14 )
  {
    LOBYTE(v30) = PoolWithTag[64];
    LOBYTE(v29) = PoolWithTag[63];
    PciWriteBusNumsRaw(a1, v16, *((_DWORD *)PoolWithTag + 13), PoolWithTag[62], v29, v30);
  }
  return PoolWithTag;
}
