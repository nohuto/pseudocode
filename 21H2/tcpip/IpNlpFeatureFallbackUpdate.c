/*
 * XREFs of IpNlpFeatureFallbackUpdate @ 0x1C016A140
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C008902C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00891F0 (IppGetNetworkTableEntry.c)
 *     FallbackUpdate @ 0x1C017D1E8 (FallbackUpdate.c)
 */

void __fastcall IpNlpFeatureFallbackUpdate(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  KIRQL v8; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _LIST_ENTRY *Blink; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 && RoReferenceEx(&dword_1C0207F90) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207FE8);
    v12 = *(_OWORD *)(v7 + 928);
    NetworkTableEntry = IppGetNetworkTableEntry(&v12);
    v10 = NetworkTableEntry;
    if ( NetworkTableEntry )
    {
      Blink = NetworkTableEntry[3].Linkage.Blink;
      if ( Blink )
      {
        FallbackUpdate(Blink, a3, a4, &NetworkTableEntry[1]);
        BYTE4(v10[1].Signature) = 1;
      }
    }
    KeReleaseSpinLock(&qword_1C0207FE8, v8);
    IppLocalityDereferenceGlobal();
  }
}
