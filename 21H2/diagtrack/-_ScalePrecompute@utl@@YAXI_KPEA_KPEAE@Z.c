/*
 * XREFs of ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1800DCF1C
 * Callers:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800DC740 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800DC7F4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned int v7; // r10d
  int v8; // r10d
  bool v9; // zf
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // r9d
  unsigned __int64 v19; // rax
  char v20; // r9
  unsigned __int64 v21; // [rsp+10h] [rbp+10h]
  unsigned __int64 v22; // [rsp+10h] [rbp+10h]
  unsigned __int64 v23; // [rsp+18h] [rbp+18h]

  if ( a2 == 10000000 )
  {
    v6 = 1LL;
    LOBYTE(v7) = 0;
    goto LABEL_16;
  }
  v8 = 64;
  v9 = !_BitScanReverse((unsigned int *)&v10, HIDWORD(a2));
  if ( !v9 )
  {
    v8 = v10 + 65;
    a2 >>= (unsigned __int8)v10 + 1;
  }
  LODWORD(v21) = 0;
  LODWORD(v23) = 0;
  _BitScanReverse(&v11, 0x989680u);
  v12 = a2;
  v7 = 31 - v11 + v8;
  HIDWORD(v21) = 10000000 << (31 - v11);
  HIDWORD(v23) = v21 % (unsigned int)a2;
  v13 = v21 / (unsigned int)a2;
  LODWORD(v22) = v23 / (unsigned int)a2;
  v14 = ((v23 / (unsigned int)a2) >> 32) + v13;
  v15 = v23 % (unsigned int)a2;
  HIDWORD(v22) = v14;
  v16 = HIDWORD(v14);
  v9 = !_BitScanReverse((unsigned int *)&v17, v16);
  if ( v9 )
  {
    if ( (unsigned int)v15 >= v12 >> 1 )
      goto LABEL_10;
    v20 = 0;
  }
  else
  {
    v7 -= v17 + 1;
    v18 = (unsigned int)v22 >> v17;
    v19 = v22 >> ((unsigned __int8)v17 + 1);
    LODWORD(v22) = v19;
    HIDWORD(v22) = HIDWORD(v19) | ((_DWORD)v16 << (32 - (v17 + 1)));
    v20 = v18 & 1;
  }
  if ( !v20 )
  {
LABEL_12:
    v6 = v22;
    goto LABEL_15;
  }
LABEL_10:
  v9 = v22 == -1LL;
  v6 = v22 + 1;
  LODWORD(v22) = v22 + 1;
  if ( v9 )
  {
    HIDWORD(v22) = 0x80000000;
    --v7;
    goto LABEL_12;
  }
LABEL_15:
  while ( v7 > 1 && (v22 & 1) == 0 )
  {
    --v7;
    v6 >>= 1;
    LOBYTE(v22) = v6;
  }
LABEL_16:
  *a3 = v6;
  *(_BYTE *)a4 = v7;
}
