/*
 * XREFs of ExpressLinkEnableL0sState @ 0x1C0017338
 * Callers:
 *     ExpressAspmStateOverrideCallback @ 0x1C005F210 (ExpressAspmStateOverrideCallback.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C005F7D0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkEnableL0sState(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  int v3; // ebp
  struct _KEVENT *v4; // r12
  int v5; // r8d
  int v6; // r9d
  __int64 v7; // rdi
  char v8; // r14
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r15
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // r13
  __int16 v16; // cx

  v1 = a1;
  v2 = **(_QWORD **)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v3 = 0;
  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(v2 + 168);
  KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v1 + 1714) && !*(_BYTE *)(v1 + 1792) && (v7 = *(_QWORD *)(v2 + 152)) != 0 )
  {
    v8 = 1;
    do
    {
      v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, File, 1u, 0x20u);
      if ( v9 < 0 || (v10 = *(_QWORD *)(v7 + 200)) == 0 || (v11 = *(_QWORD *)(v10 + 72)) == 0 || !*(_BYTE *)(v11 + 18) )
        v8 = 0;
      if ( v9 >= 0 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 160), 0LL, 0x20u);
      if ( !v8 )
        break;
      v7 = *(_QWORD *)(v7 + 152);
    }
    while ( v7 );
  }
  else
  {
    v8 = 0;
  }
  v12 = *(_QWORD *)(v2 + 152);
  if ( v12 )
  {
    while ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, File, 1u, 0x20u) < 0 )
    {
LABEL_28:
      v12 = *(_QWORD *)(v12 + 152);
      if ( !v12 )
      {
        v1 = a1;
        v4 = (struct _KEVENT *)(v2 + 168);
        goto LABEL_30;
      }
    }
    v13 = *(_QWORD *)(v12 + 200);
    if ( v13 )
    {
      v14 = *(unsigned __int8 **)(v13 + 72);
      if ( v14 )
      {
        if ( !v14[20] || v14[21] )
        {
          v14[21] = 0;
          v15 = v14 + 8;
          v14[20] = v8;
          *((_WORD *)v14 + 4) = *((_WORD *)v14 + 4) & 0xFFFC | (v8 != 0);
          if ( v3 == 1 )
          {
LABEL_26:
            PciWriteDeviceConfig(*(_QWORD *)(v13 + 8), v15, *(unsigned __int8 *)(*(_QWORD *)(v13 + 8) + 60LL) + 16, 2u);
            goto LABEL_27;
          }
          v3 = *(_DWORD *)(v2 + 356);
          if ( v3 == 1 )
          {
            PciBus_PowerReference(v2, 5, v5, v6);
            goto LABEL_26;
          }
        }
      }
    }
LABEL_27:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v12 + 160), 0LL, 0x20u);
    goto LABEL_28;
  }
LABEL_30:
  v16 = 0;
  if ( !*(_BYTE *)(v1 + 1716) || *(_BYTE *)(v1 + 1717) )
  {
    if ( v8 )
    {
      v16 = 1;
      *(_BYTE *)(v1 + 1716) = 1;
    }
    *(_BYTE *)(v1 + 1717) = 0;
    *(_WORD *)(v1 + 1704) = v16 | *(_WORD *)(v1 + 1704) & 0xFFFC;
    if ( v3 != 1 )
    {
      v3 = *(_DWORD *)(v2 + 356);
      if ( v3 != 1 )
        goto LABEL_38;
      PciBus_PowerReference(v2, 5, v5, v6);
    }
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
      (unsigned __int8 *)(v1 + 1704),
      *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 925LL) + 16,
      2u);
  }
LABEL_38:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  if ( v3 == 1 )
    PciBus_PowerDereference((volatile signed __int32 *)v2, 5);
  return 0LL;
}
