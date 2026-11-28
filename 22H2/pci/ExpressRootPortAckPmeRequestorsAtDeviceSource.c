/*
 * XREFs of ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0023590
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0024218 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0006B00 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C000D0F0 (PciBus_PowerReference.c)
 *     PciDevice_WakeTriggered @ 0x1C001B3D0 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall ExpressRootPortAckPmeRequestorsAtDeviceSource(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned __int64 v4; // r12
  __int64 v5; // rbp
  __int64 i; // r14
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rdi
  KIRQL v10; // bl
  int v11; // r8d
  int v12; // r9d
  __int64 v14; // [rsp+60h] [rbp+8h]
  char v15; // [rsp+70h] [rbp+18h]

  v14 = a1;
  v3 = 0;
  v4 = a3;
  v5 = 0LL;
  if ( !a3 )
    return v3;
  for ( i = a2 + 16; ; i += 32LL )
  {
    v7 = *(_QWORD *)(i - 8);
    v8 = *(_QWORD *)i;
    if ( *(_BYTE *)(i + 8) )
    {
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 728) & 0x10000) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v7 + 728), 0xFFFFFFFFFFFEFFFFuLL);
          PciBus_PowerDereference((volatile signed __int32 *)v7, 3);
          a1 = v14;
        }
      }
      v3 = -1073741808;
      goto LABEL_15;
    }
    if ( !*(_BYTE *)(i - 14) )
      break;
    PciDevice_WakeTriggered(*(_QWORD *)i, 0, 0);
LABEL_14:
    a1 = v14;
LABEL_15:
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1992));
    if ( ++v5 >= v4 )
      return v3;
  }
  v9 = *(_QWORD *)(v7 + 728);
  _InterlockedOr64((volatile signed __int64 *)(v7 + 728), 0x10000uLL);
  v10 = KfRaiseIrql(2u);
  v15 = PciBus_PowerReference(v7, 3, v11, v12);
  KeLowerIrql(v10);
  if ( (v9 & 0x10000) != 0 )
    PciBus_PowerDereference((volatile signed __int32 *)v7, 3);
  if ( v15 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 728), 0xFFFFFFFFFFFEFFFFuLL);
    PciDevice_WakeTriggered(v8, 0, 0);
    PciBus_PowerDereference((volatile signed __int32 *)v7, 3);
    goto LABEL_14;
  }
  return 259LL;
}
