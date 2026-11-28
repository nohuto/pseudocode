/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1C00620B4
 * Callers:
 *     PciApplyIdeHacks @ 0x1C00675A0 (PciApplyIdeHacks.c)
 * Callees:
 *     memset @ 0x1C0013200 (memset.c)
 *     PciSendIoctl @ 0x1C0044380 (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *PoolWithTag; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // r8d
  _DWORD *v8; // rax
  _BYTE InputBuffer[8]; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, 0x814uLL, 0x42696350u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x814uLL);
    v5 = *(_QWORD *)(a1 + 144);
    qmemcpy(InputBuffer, "AeiBNATA", sizeof(InputBuffer));
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v5 + 280), 0x32C004u, InputBuffer, 8u, v4, 0x814u) >= 0 )
    {
      v6 = 0;
      v7 = v4[2];
      if ( v7 )
      {
        v8 = v4 + 3;
        while ( !*(_WORD *)v8 )
        {
          if ( v8[1] == ((*(_DWORD *)(a1 + 32) >> 5) & 7 | ((*(_DWORD *)(a1 + 32) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v6;
          v8 += 2;
          if ( v6 >= v7 )
            break;
        }
      }
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return v2;
}
