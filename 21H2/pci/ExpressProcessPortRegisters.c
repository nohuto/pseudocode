/*
 * XREFs of ExpressProcessPortRegisters @ 0x1C0046C58
 * Callers:
 *     ExpressProcessNewPort @ 0x1C00544BC (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  _WORD *v2; // rsi
  int *v3; // rdi
  __int64 v4; // r10
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  unsigned __int8 *PoolWithTag; // rax
  unsigned __int8 *v10; // rdi
  _WORD *v11; // rsi
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rsi
  struct _KEVENT *v15; // rbp
  _LIST_ENTRY *v16; // r9
  _LIST_ENTRY *Flink; // rcx
  __int64 v18; // r8
  _LIST_ENTRY *Blink; // rax

  v2 = (_WORD *)(a1 + 42);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 42),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 8,
    2u);
  v3 = (int *)(a1 + 48);
  PciReadDeviceConfig(
    *(_QWORD *)(a1 + 8),
    (unsigned __int8 *)(a1 + 48),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 4,
    4u);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(unsigned __int8 *)(v4 + 1282);
  if ( (v5 & 8) != 0 )
    *v3 ^= (*v3 ^ v5) & 7;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v4, (unsigned __int8 *)(a1 + 46), *(unsigned __int8 *)(v4 + 60) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 36,
      4u);
    v4 = *(_QWORD *)(a1 + 8);
  }
  v6 = *v3;
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a1 + 96) ^ ((unsigned int)*v3 >> 15)) & 1;
  if ( (v6 & 0x20) != 0 )
    *v2 |= 0x100u;
  if ( (*(_DWORD *)(v4 + 1400) & 0x4000000) == 0 )
    *v2 &= ~0x800u;
  if ( *(_DWORD *)a1 > 7u )
    goto LABEL_11;
  v7 = 163;
  if ( !_bittest(&v7, *(_DWORD *)a1) )
    goto LABEL_11;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), PoolWithTag + 12, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 12, 4u);
  v11 = v10 + 8;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v10 + 8, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16, 2u);
  v12 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 != 5 )
  {
    *v11 = (8 * (*(_WORD *)(*(_QWORD *)(a1 + 24) + 1850LL) & 1)) | *v11 & 0xFFF7;
    v12 = *(_DWORD *)a1;
  }
  if ( !v12 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(v13 + 36) == 5140 && *(_WORD *)(v13 + 38) == 144 )
      *v11 &= ~0x100u;
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v10 + 16, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 18, 2u);
  v14 = *(_QWORD *)(a1 + 32);
  v15 = **(struct _KEVENT ***)(v14 + 8);
  if ( ((*(_DWORD *)v14 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v15[7], Executive, 0, 0, 0LL);
    *(_QWORD *)v10 = v14 + 1696;
    v16 = *(_LIST_ENTRY **)(v14 + 1696);
    if ( v16 )
    {
      Flink = v15[6].Header.WaitListHead.Flink;
      if ( !Flink )
        goto LABEL_22;
      v18 = *(_QWORD *)(a1 + 8);
      while ( 1 )
      {
        if ( HIDWORD(Flink[1].Blink) == *(_DWORD *)(v18 + 28) && LODWORD(Flink[2].Flink) == *(_DWORD *)(v18 + 32) )
        {
          Blink = Flink[12].Blink;
          if ( Blink )
          {
            if ( v16 == Blink[4].Blink )
              break;
          }
        }
        Flink = Flink[9].Blink;
        if ( !Flink )
          goto LABEL_22;
      }
    }
    *(_QWORD *)(v14 + 1696) = v10;
LABEL_22:
    KeSetEvent(v15 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
  *(_QWORD *)(a1 + 72) = v10;
LABEL_11:
  if ( (*(_WORD *)(a1 + 40) & 0x100) != 0 )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (unsigned __int8 *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 20,
      4u);
  return 0LL;
}
