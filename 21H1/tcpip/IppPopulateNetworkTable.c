/*
 * XREFs of IppPopulateNetworkTable @ 0x1C016A76C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C0071210 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x1C016A2DC (IppAddNetworkTableEntry.c)
 *     FallbackLoad @ 0x1C017D050 (FallbackLoad.c)
 */

__int64 IppPopulateNetworkTable()
{
  __int64 v0; // rbx
  unsigned int v1; // edi
  KIRQL i; // r14
  __int64 v3; // r15
  char *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v13; // [rsp+60h] [rbp-20h]
  __int128 v14; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+50h] BYREF

  v13 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v15 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01F4020, 28LL, &v17, 16, &v16, 48080, 0LL, 0, 0LL, 0, &v15, v13) >= 0 )
  {
    v0 = MEMORY[0xFFFFF78000000014];
    v1 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&qword_1C0206DE8); v1 < v15; ++v1 )
    {
      v3 = 48080LL * v1;
      if ( v0 / 10000 - *(_QWORD *)(v3 + v16 + 8) / 10000LL <= 2592000000LL )
      {
        v14 = *(_OWORD *)(v17 + 16LL * v1);
        v4 = IppAddNetworkTableEntry(&v14, -1);
        if ( !v4 )
        {
          KeReleaseSpinLock(&qword_1C0206DE8, i);
          return NsiFreeTable(v17, v16, 0LL, 0LL);
        }
        v5 = *((_QWORD *)v4 + 10);
        *((_OWORD *)v4 + 4) = *(_OWORD *)(v3 + v16 + 48016);
        if ( v5 )
          FallbackLoad(v5, v3 + v16 + 48032, v4 + 24);
      }
    }
    KeReleaseSpinLock(&qword_1C0206DE8, i);
    v6 = 0;
    if ( v15 )
    {
      v7 = (__int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v8 = (v7 >> 63) + v7;
      do
      {
        v9 = v16 + 48080LL * v6;
        if ( (__int64)(v8 - *(_QWORD *)(v9 + 8) / 10000LL) <= 2592000000LL )
        {
          v11 = *(_QWORD *)(v9 + 48024);
          if ( !v11 || (__int64)(v8 - v11 / 10000) <= 2592000000LL )
            goto LABEL_17;
          v10 = 2LL;
          *(_WORD *)(v9 + 48016) = -1;
          *(_QWORD *)(v9 + 48024) = 0LL;
        }
        else
        {
          v10 = 3LL;
        }
        NsiSetAllParameters(0LL, v10, off_1C01F4020);
LABEL_17:
        ++v6;
      }
      while ( v6 < v15 );
    }
  }
  return NsiFreeTable(v17, v16, 0LL, 0LL);
}
