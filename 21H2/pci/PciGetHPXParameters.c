/*
 * XREFs of PciGetHPXParameters @ 0x1C0005450
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     _tlgCreate1Sz_char @ 0x1C00189BC (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x1C00189F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0018A24 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciSendIoctl @ 0x1C0044380 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  int v4; // edi
  __int64 v5; // rcx
  size_t v7; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int v9; // eax
  _WORD *v10; // r14
  unsigned int v11; // r15d
  _WORD *v12; // rdx
  unsigned __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  char v20; // al
  __int64 v21; // rax
  const char *v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // r8d
  int v29; // r9d
  _QWORD NumberOfBytes[3]; // [rsp+38h] [rbp-99h] BYREF
  int v31; // [rsp+50h] [rbp-81h]
  _QWORD v32[10]; // [rsp+58h] [rbp-79h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v34[16]; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v35[16]; // [rsp+D8h] [rbp+7h] BYREF
  _BYTE v36[16]; // [rsp+E8h] [rbp+17h] BYREF

  v31 = 0;
  NumberOfBytes[0] = 0x5850485F42696541LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 280);
  *(_OWORD *)&NumberOfBytes[1] = 0LL;
  v3 = 0LL;
  v4 = PciSendIoctl(v2, 0x32C004u, NumberOfBytes, 8u, &NumberOfBytes[1], 0x14u);
  if ( v4 == -2147483643 )
  {
    v7 = HIDWORD(NumberOfBytes[1]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[1]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v4 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v7);
    v4 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 280), 0x32C004u, NumberOfBytes, 8u, v3, v7);
  }
  if ( v4 >= 0 )
  {
    if ( *v3 == 1114596673 && (v9 = v3[2], v9 <= 3) )
    {
      v10 = v3 + 3;
      v11 = 0;
      if ( v9 )
      {
        while ( *v10 == 3 )
        {
          memset(v32, 0, 0x48uLL);
          v12 = v10 + 2;
          v13 = (unsigned __int64)v10 + (unsigned __int16)v10[1] + 4;
          v14 = 0;
          while ( (unsigned __int64)v12 < v13 && v14 < 0x12 )
          {
            if ( *v12 )
              goto LABEL_40;
            v15 = v14++;
            *((_DWORD *)v32 + v15) = *((_DWORD *)v12 + 1);
            v16 = (unsigned __int16)v12[1];
            if ( (unsigned __int16)v16 < 4u )
              v16 = 4LL;
            v12 = (_WORD *)((char *)v12 + v16 + 4);
          }
          if ( HIDWORD(v32[0]) == 1 )
          {
            if ( LODWORD(v32[0]) )
            {
              if ( LODWORD(v32[0]) == 1 )
              {
                if ( v14 == 5 )
                  *(_BYTE *)(a1 + 752) |= 2u;
              }
              else if ( LODWORD(v32[0]) == 2 && v14 == 18 )
              {
                v17 = *(_OWORD *)&v32[3];
                *(_OWORD *)(a1 + 760) = *(_OWORD *)&v32[1];
                v18 = *(_OWORD *)&v32[5];
                *(_OWORD *)(a1 + 776) = v17;
                v19 = *(_OWORD *)&v32[7];
                *(_OWORD *)(a1 + 792) = v18;
                *(_OWORD *)(a1 + 808) = v19;
                *(_BYTE *)(a1 + 752) |= 4u;
                _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
              }
            }
            else if ( v14 == 6 )
            {
              v20 = v32[1];
              *(_BYTE *)(a1 + 752) |= 1u;
              *(_BYTE *)(a1 + 753) = v20;
              *(_BYTE *)(a1 + 754) = BYTE4(v32[1]);
              *(_BYTE *)(a1 + 755) = v32[2];
              *(_BYTE *)(a1 + 756) = BYTE4(v32[2]);
            }
          }
          v21 = (unsigned __int16)v10[1];
          if ( (unsigned __int16)v21 < 4u )
            v21 = 4LL;
          ++v11;
          v10 = (_WORD *)((char *)v10 + v21 + 4);
          if ( v11 >= v3[2] )
            goto LABEL_6;
        }
LABEL_40:
        v4 = -1072431096;
      }
    }
    else
    {
      v4 = -1072431096;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 && (*(_BYTE *)(v5 + 728) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 752) = *(_OWORD *)(v5 + 752);
      *(_OWORD *)(a1 + 768) = *(_OWORD *)(v5 + 768);
      *(_OWORD *)(a1 + 784) = *(_OWORD *)(v5 + 784);
      *(_OWORD *)(a1 + 800) = *(_OWORD *)(v5 + 800);
      *(_QWORD *)(a1 + 816) = *(_QWORD *)(v5 + 816);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 2uLL);
    }
  }
LABEL_6:
  if ( (unsigned int)dword_1C0035288 > 5 && (unsigned __int8)tlgKeywordOn() )
  {
    v22 = "Yes";
    if ( (*(_BYTE *)(a1 + 752) & 1) == 0 )
      v22 = "No";
    tlgCreate1Sz_char(v34, v22);
    v25 = v24;
    if ( (*(_BYTE *)(a1 + 752) & 2) == 0 )
      v25 = v23;
    tlgCreate1Sz_char(v35, v25);
    if ( (*(_BYTE *)(a1 + 752) & 4) == 0 )
      v26 = v27;
    tlgCreate1Sz_char(v36, v26);
    tlgWriteTransfer_EtwWriteTransfer((int)&v33, (int)&dword_1C002D191, v28, v29, 5u, &v33);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v4;
}
