/*
 * XREFs of PciIommuBusInterface_GetDeviceId @ 0x1C000ECC0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo @ 0x1C0011CDC (PciGetRoutingInfo.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(_QWORD *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v6; // rbp
  int v7; // r12d
  __int64 v8; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // r15
  unsigned int v13; // edx
  __int64 v14; // r9
  __int16 v15; // r8
  __int16 v16; // dx
  __int16 v17; // r10
  __int16 v18; // r8
  __int16 v19; // ax
  __int16 v20; // r8
  __int64 v21; // r8
  _BYTE v23[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+28h] [rbp-40h] BYREF
  int v25; // [rsp+30h] [rbp-38h]

  v24 = 0LL;
  v25 = 0;
  v23[0] = 0;
  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v6 = *a1;
  PciGetRoutingInfo(*a1, v23, &v24);
  v7 = v24;
  if ( (_DWORD)v24 == 3 )
    return 3221225488LL;
  v8 = *(_QWORD *)(v6 + 144);
  if ( (_DWORD)v24 == 1 )
  {
    v9 = 0;
    LODWORD(v10) = 1;
    v11 = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(v6 + 144);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 144) + 920LL) & 0x8000) == 0 )
    {
      do
        v11 = *(_QWORD *)(v11 + 104);
      while ( (*(_DWORD *)(*(_QWORD *)(v11 + 144) + 920LL) & 0x8000) == 0 );
    }
    v9 = 0;
    v8 = v11;
    LODWORD(v10) = 0;
  }
  while ( *(_QWORD *)(v8 + 144) )
  {
    v8 = *(_QWORD *)(v8 + 104);
    LODWORD(v10) = v10 + 1;
  }
  v12 = (unsigned int)(2 * v10) + 24LL;
  if ( a2 >= v12 )
  {
    v13 = *(_DWORD *)(v6 + 32);
    v14 = v13 >> 5;
    LOBYTE(v14) = v14 & 7;
    if ( (*(_QWORD *)(v6 + 1400) & 0x2000000000LL) != 0 )
    {
      LOBYTE(v14) = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 136) + 8LL) + 8LL),
                      *(unsigned __int8 *)(v6 + 28),
                      v13 & 0x1F,
                      v14);
      if ( (_BYTE)v14 == 0xFF )
        LOBYTE(v14) = (*(_DWORD *)(v6 + 32) >> 5) & 7;
    }
    *(_WORD *)(a3 + 8) = WORD2(v24);
    *(_DWORD *)a3 = 1;
    if ( v7 == 1 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v6 + 144) + 144LL) && *(_BYTE *)(v6 + 48) == 1 && !*(_BYTE *)(v6 + 60) )
        *(_WORD *)(a3 + 4) |= 1u;
      v15 = *(_WORD *)(v6 + 28);
      v16 = *(_WORD *)(v6 + 32) & 0x1F;
      v17 = (unsigned __int8)v14;
      *(_WORD *)(a3 + 10) = *(_WORD *)(a3 + 10) & 0xFFFC | v23[0] & 3;
      v18 = (unsigned __int8)v14 | (unsigned __int16)(8 * (v16 | (32 * v15)));
    }
    else
    {
      v19 = BYTE1(v25);
      v20 = (unsigned __int8)v25;
      *(_WORD *)(a3 + 4) |= 1u;
      v17 = (unsigned __int8)v14;
      v18 = BYTE2(v25) | (unsigned __int16)(8 * (v19 | (32 * v20)));
    }
    *(_WORD *)(a3 + 12) = v18;
    *(_QWORD *)(a3 + 16) = a3 + 24;
    *(_WORD *)(a3 + 14) = v10;
    if ( v7 == 1 )
    {
      v10 = (unsigned int)(v10 - 1);
      *(_WORD *)(a3 + 24 + 2 * v10) = *(_WORD *)(v6 + 32) & 0x1F | (v17 << 8);
      v11 = *(_QWORD *)(v6 + 144);
    }
    if ( (_DWORD)v10 )
    {
      v21 = 2LL * (unsigned int)v10;
      do
      {
        v21 -= 2LL;
        *(_WORD *)(v21 + *(_QWORD *)(a3 + 16)) = *(_DWORD *)(*(_QWORD *)(v11 + 144) + 8LL) & 0x1F | (((*(_DWORD *)(*(_QWORD *)(v11 + 144) + 8LL) >> 5) & 7) << 8);
        v11 = *(_QWORD *)(v11 + 104);
        LODWORD(v10) = v10 - 1;
      }
      while ( (_DWORD)v10 );
    }
    *(_BYTE *)(a3 + 11) = *(_BYTE *)(v11 + 292);
  }
  else
  {
    v9 = -1073741789;
  }
  if ( a4 )
    *a4 = v12;
  return v9;
}
