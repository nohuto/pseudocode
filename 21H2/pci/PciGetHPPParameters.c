/*
 * XREFs of PciGetHPPParameters @ 0x1C0005564
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     PciSendIoctl @ 0x1C0044380 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rdi
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned int *v7; // rcx
  unsigned int v8; // edx
  _BYTE InputBuffer[8]; // [rsp+48h] [rbp+10h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x2CuLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    *((_OWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_DWORD *)PoolWithTag + 10) = 0;
    v4 = *(_DEVICE_OBJECT **)(a1 + 280);
    qmemcpy(InputBuffer, "AeiB_HPP", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(v4, 0x32C004u, InputBuffer, 8u, PoolWithTag, 0x2Cu) >= 0 )
    {
      if ( *((_DWORD *)v3 + 2) == 4 )
      {
        v6 = 0;
        v7 = (unsigned int *)(v3 + 16);
        while ( !*((_WORD *)v7 - 2) )
        {
          v8 = *v7;
          if ( !(v6 <= 1 ? v8 <= 0xFF : v8 <= 1) )
            break;
          ++v6;
          v7 += 2;
          if ( v6 >= 4 )
          {
            *(_BYTE *)(a1 + 748) = v3[16];
            *(_BYTE *)(a1 + 749) = v3[24];
            *(_BYTE *)(a1 + 750) = v3[32];
            *(_BYTE *)(a1 + 751) = v3[40];
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 104);
      if ( v5 && (*(_BYTE *)(v5 + 728) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 748) = *(_DWORD *)(v5 + 748);
LABEL_17:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 1uLL);
      }
    }
    ExFreePoolWithTag(v3, 0x42696350u);
  }
}
