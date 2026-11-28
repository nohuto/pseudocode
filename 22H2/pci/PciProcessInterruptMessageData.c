/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C000F2A0
 * Callers:
 *     PciProgramMsiInterrupt @ 0x1C000C54C (PciProgramMsiInterrupt.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C000F010 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiXInterrupt @ 0x1C000F130 (PciProgramMsiXInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x1C000F2A0 (PciProcessInterruptMessageData.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C000F2A0 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(__int64 a1, _DWORD *a2, unsigned int a3, __int64 *a4, int *a5)
{
  __int64 v6; // rdi
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // rcx
  unsigned int v18; // edx
  _DWORD v19[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C8h]
  int v21; // [rsp+50h] [rbp-B8h]
  __int128 v22; // [rsp+54h] [rbp-B4h]
  int v23; // [rsp+64h] [rbp-A4h]
  _DWORD v24[24]; // [rsp+70h] [rbp-98h] BYREF

  v6 = a3;
  memset(v24, 0, sizeof(v24));
  v19[1] = 0;
  v19[3] = 0;
  v23 = 0;
  if ( *a2 < (unsigned int)(v6 + 1) )
    return 3221225485LL;
  v9 = &a2[22 * v6];
  v10 = v9[2];
  if ( (unsigned int)(v10 - 1) > 2 )
    return 3221225485LL;
  v11 = v10 - 1;
  if ( !v11 )
  {
    *a4 = *((_QWORD *)v9 + 10);
    *a5 = v9[22];
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
    if ( (!v17 || (*(_DWORD *)(v17 + 920) & 0x10) == 0) && (*(_DWORD *)(a1 + 1400) & 0x4000LL) == 0
      || (!v17 || (*(_DWORD *)(v17 + 920) & 0x20) == 0) && (*(_DWORD *)(a1 + 1400) & 0x8000LL) == 0 )
    {
      return 3221225659LL;
    }
    v18 = v9[20];
    *a4 = (v18 >> 4) & 4 | ((BYTE1(v18) | 0xFEE00LL) << 12);
    *a5 = BYTE2(v18) | ((v18 & 0x1C | (16 * (v18 & 0x20))) << 6);
    return 0LL;
  }
  if ( v12 != 1 )
    return 3221225659LL;
  v13 = *((_OWORD *)v9 + 2);
  v19[2] = v9[3];
  v14 = *((_OWORD *)v9 + 3);
  v15 = v9[20];
  v20 = v13;
  v19[0] = 0;
  v22 = v14;
  v21 = v15;
  result = HalGetMessageRoutingInfo(v19, v24);
  if ( (int)result >= 0 )
  {
    if ( v24[2] == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v24, 0, (_DWORD)a4, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
