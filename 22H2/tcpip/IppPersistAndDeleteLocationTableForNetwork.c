/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x1C006362C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00630E0 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C01689A0 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1C0168B38 (IppCleanupLocalityModule.c)
 * Callees:
 *     IppGetNetworkTableEntry @ 0x1C00637C8 (IppGetNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDeleteNetworkTableEntry @ 0x1C0168C58 (IppDeleteNetworkTableEntry.c)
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
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_1C0206FE8);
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
      KeReleaseSpinLock(&qword_1C0206FE8, v10);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1C01F3020);
    }
    else
    {
      KeReleaseSpinLock(&qword_1C0206FE8, v10);
    }
    ExFreePoolWithTag(v9, 0x636C5049u);
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
