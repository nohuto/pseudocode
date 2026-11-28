/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork @ 0x1C008D164
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C0088F80 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C016A210 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00891F0 (IppGetNetworkTableEntry.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C008D220 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppAddNetworkTableEntry @ 0x1C016A27C (IppAddNetworkTableEntry.c)
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, unsigned int a2, __int64 a3)
{
  KIRQL v6; // bp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  __int64 v8; // rcx
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207FE8);
  v10 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v10);
  v8 = (__int64)NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11 = *a1;
    v8 = IppAddNetworkTableEntry(&v11, a2);
    if ( !v8 )
      goto LABEL_8;
    *(_QWORD *)(v8 + 48) = MEMORY[0xFFFFF78000000014];
    if ( !a3 )
      goto LABEL_8;
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)Ipv6Global;
    goto LABEL_6;
  }
  if ( LODWORD(NetworkTableEntry[1].Signature) != a2 )
    LODWORD(NetworkTableEntry[1].Signature) = a2;
  NetworkTableEntry[2].Linkage.Flink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  BYTE4(NetworkTableEntry[1].Signature) = 1;
  if ( a3 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)Ipv6Global;
LABEL_6:
    if ( v9 )
      IppLocalityUpdateInterfaceAddressConfig(v8, a3);
  }
LABEL_8:
  KeReleaseSpinLock(&qword_1C0207FE8, v6);
}
