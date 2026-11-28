/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C00246E8
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C0025100 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C000B5C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DB30 (PciWriteSlotConfig.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0024CE4 (ExpressRootPortFindErrorDevice.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0024D70 (ExpressRootPortInitWheaErrorPacket.c)
 */

void __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int *v5; // rdx
  __int64 v6; // r10
  int v7; // r9d
  _DWORD *v8; // rbx
  unsigned int *v9; // r15
  unsigned int v10; // ebx
  unsigned int *v11; // rax
  int v12; // r9d
  unsigned int v13; // ebx
  unsigned __int8 v14; // al
  unsigned __int8 *v15; // rbp
  __int64 ErrorDevice; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 ErrorSource; // rax

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
  if ( (*(_BYTE *)(v6 + 728) & 0x10) == 0 )
    return;
  v7 = *(unsigned __int16 *)(a1 + 82);
  if ( !(_WORD)v7 )
    return;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 136LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return;
  v8 = (_DWORD *)(a1 + 2008);
  PciReadSlotConfig(v6, v5[2], (unsigned __int8 *)(a1 + 2008), v7 + 44, 4u);
  v9 = (unsigned int *)(a1 + 2012);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2012),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( (*v8 & 7) == 0 )
    return;
  v10 = *v9;
  if ( (*v9 & 0x7FFFFFF) == 0 )
    return;
  v11 = *(unsigned int **)(a1 + 8);
  v12 = *(unsigned __int16 *)(a1 + 82);
  *a2 = 1;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v11 + 104LL), v11[2], (unsigned __int8 *)(a1 + 2016), v12 + 52, 4u);
  if ( (v10 & 0xC) != 0 )
  {
    v14 = *(_BYTE *)(a1 + 2019);
    v13 = (v10 >> 6) & 1;
  }
  else
  {
    if ( (v10 & 3) == 0 )
      return;
    v13 = 2;
    v14 = *(_BYTE *)(a1 + 2017);
  }
  v15 = 0LL;
  ErrorDevice = ExpressRootPortFindErrorDevice(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL), v14);
  v17 = ErrorDevice;
  if ( ErrorDevice )
  {
    v15 = (unsigned __int8 *)(*(_QWORD *)(ErrorDevice + 200) + 116LL);
    memset(v15, 0, 0x4CuLL);
    v18 = *(_QWORD *)(v17 + 200);
    v19 = *(_DWORD *)v18;
    if ( *(int *)v18 < 0 )
      goto LABEL_20;
    if ( v19 > 1 )
    {
      if ( v19 <= 3 )
        goto LABEL_20;
      if ( v19 > 6 )
      {
        if ( v19 == 7 )
        {
          v20 = *(unsigned __int16 *)(v18 + 112);
          if ( !(_WORD)v20 )
          {
LABEL_20:
            v22 = *(_QWORD *)(v17 + 200);
            if ( *(_WORD *)(v22 + 112) && !v13 && *((_DWORD *)v15 + 1) == 0x4000 )
              v13 = 2;
            if ( *(_DWORD *)(a1 + 132) == 1 )
            {
              v23 = v22 + 416;
              if ( v22 != -416 )
              {
                *(_DWORD *)(v22 + 504) = *(_DWORD *)v22;
                ExpressRootPortInitWheaErrorPacket(v17, v23, v15, v13);
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v23 + 24));
                PshedRetrieveErrorInfo(v23, ErrorSource);
                WheaReportHwError(v23);
              }
            }
            goto LABEL_27;
          }
          v21 = 76;
LABEL_19:
          PciReadDeviceConfig(*(_QWORD *)(v18 + 8), v15, v20, v21);
          goto LABEL_20;
        }
        if ( v19 > 10 )
          goto LABEL_20;
      }
    }
    v20 = *(unsigned __int16 *)(v18 + 112);
    if ( !(_WORD)v20 )
      goto LABEL_20;
    v21 = 44;
    goto LABEL_19;
  }
LABEL_27:
  *v9 = 0x7FFFFFFF;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2012),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2012),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( v17 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v17 + 200) + 112LL) )
    {
      *((_DWORD *)v15 + 1) = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v17 + 200) + 8LL),
        v15 + 4,
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 200) + 112LL) + 4,
        4u);
      *((_DWORD *)v15 + 1) = 0;
      *((_DWORD *)v15 + 4) = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v17 + 200) + 8LL),
        v15 + 16,
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 200) + 112LL) + 16,
        4u);
      *((_DWORD *)v15 + 4) = 0;
    }
  }
}
