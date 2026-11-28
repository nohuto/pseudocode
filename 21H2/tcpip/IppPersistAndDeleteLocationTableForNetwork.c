/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C0089054
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C0088F80 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C016A210 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C016A3A8 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00891F0 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDeleteNetworkTableEntry @ 0x1C016A4C8 (IppDeleteNetworkTableEntry.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, _OWORD *a2, char a3)
{
  char v6; // si
  _QWORD *PoolWithTag; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdi
  KIRQL v10; // bp
  __int64 v11; // rcx
  _OWORD v12[2]; // [rsp+40h] [rbp-58h] BYREF

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xBBD0uLL, 0x636C5049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    v12[1] = *a2;
    memset(PoolWithTag, 0, 0xBBD0uLL);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207FE8);
    if ( P || (v12[0] = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(v12)) != 0LL) )
    {
      if ( *((_BYTE *)P + 44) )
      {
        v9[1] = P[6];
        *((_OWORD *)v9 + 3001) = *((_OWORD *)P + 4);
        v11 = P[10];
        if ( v11 )
        {
          *((_BYTE *)v9 + 48041) = *(_BYTE *)(v11 + 12);
          *((_BYTE *)v9 + 48040) ^= (*((_BYTE *)v9 + 48040) ^ (4 * *(_BYTE *)(v11 + 16))) & 4;
        }
        v6 = 1;
        *((_BYTE *)P + 44) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[7] = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_1C0207FE8, v10);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C01F4020);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C0207FE8, v10);
    }
    ExFreePoolWithTag(v9, 0x636C5049u);
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
