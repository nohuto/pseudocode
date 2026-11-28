/*
 * XREFs of PciPopulateBarRequirements @ 0x1C0048B50
 * Callers:
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C000167C (NullResourceRequirement.c)
 *     PciKsrGetValidData @ 0x1C0007030 (PciKsrGetValidData.c)
 *     PciResizableBarGetInfoPtr @ 0x1C000D338 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciPopulateBarRequirements(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rbp
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 InfoPtr; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v14; // r14
  ULONGLONG v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  _BYTE *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  char ValidData; // al
  int v24; // eax
  bool v25; // zf
  int v26; // ecx
  int v27; // eax
  char v28; // cl
  ULONGLONG v29; // r8
  ULONGLONG v30; // r9
  _WORD *v31; // rcx
  unsigned int v32; // ecx
  __int16 v33; // ax
  ULONGLONG v34; // [rsp+20h] [rbp-88h]
  ULONGLONG v35; // [rsp+28h] [rbp-80h]
  ULONGLONG v36; // [rsp+30h] [rbp-78h]
  __int128 v37; // [rsp+38h] [rbp-70h]
  __int128 v38; // [rsp+48h] [rbp-60h]
  ULONGLONG MaximumAddress; // [rsp+B0h] [rbp+8h] BYREF
  int v40; // [rsp+B8h] [rbp+10h]
  ULONGLONG MinimumAddress; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int *v42; // [rsp+C8h] [rbp+20h]

  v4 = 0;
  v5 = 32LL * a2;
  v6 = v5 + a1 + 488;
  v7 = a2;
  v40 = 0;
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  BYTE3(v37) = 0;
  v11 = 0x80000000000LL;
  WORD3(v37) = 0;
  v12 = a2;
  if ( a2 < 6 && *(_BYTE *)(v6 + 1) == 3 )
  {
    if ( (*(_QWORD *)(a1 + 1400) & 0x80000000000LL) == 0
      || (ValidData = PciKsrGetValidData(a1, 0LL, 0LL), v11 = 0x80000000000LL, !ValidData) )
    {
      InfoPtr = PciResizableBarGetInfoPtr(a1);
      if ( InfoPtr )
      {
        v42 = (unsigned int *)(InfoPtr + 4 * v7 + 4);
        if ( *v42 )
        {
          v36 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v6, 0LL, &MinimumAddress, &MaximumAddress);
          v24 = *v42;
          v25 = !_BitScanReverse((unsigned int *)&v26, *v42);
          if ( !v25 )
          {
            do
            {
              v27 = v24 & ~(1 << v26);
              v28 = v26 + 20;
              v40 = v27;
              v29 = 1LL << v28;
              if ( 1LL << v28 <= v36 )
                break;
              v30 = 1LL << v28;
              v35 = MaximumAddress;
              v31 = &a4[16 * v4];
              v34 = MinimumAddress;
              *(_OWORD *)v31 = *(_OWORD *)v6;
              *((_OWORD *)v31 + 1) = *(_OWORD *)(v6 + 16);
              if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v31, 3u, v29, v30, v34, v35) >= 0 )
                ++v4;
              v24 = v40;
              if ( v40 )
              {
                _BitScanForward(&v32, v40);
                v24 = 1 << v32;
              }
              v25 = !_BitScanReverse((unsigned int *)&v26, v24);
            }
            while ( !v25 );
            v12 = v7;
          }
          v11 = 0x80000000000LL;
        }
      }
    }
  }
  v14 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a3 + 20 * v12);
  if ( v14->Type )
  {
    BYTE1(v37) = v14->Type;
    WORD2(v37) = v14->Flags;
    BYTE2(v37) = v14->ShareDisposition;
    DWORD2(v37) = v14->u.Generic.Length;
    *(_QWORD *)&v38 = v14->u.Generic.Start.QuadPart;
    LOBYTE(v37) = 1;
    HIDWORD(v37) = 1;
    v15 = RtlCmDecodeMemIoResource(v14, 0LL);
    v11 = 0x80000000000LL;
    *((_QWORD *)&v38 + 1) = v14->u.Generic.Start.QuadPart + v15 - 1;
    v16 = 16LL * v4++;
    *(_OWORD *)&a4[v16] = v37;
    *(_OWORD *)&a4[v16 + 8] = v38;
  }
  if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
  {
    v17 = *(_QWORD *)(a1 + 1400);
    if ( (v17 & 0x10) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 736LL) & 1) == 0
      && (*(_BYTE *)(a1 + 1424) & 4) == 0
      && ((v17 & v11) == 0 || !PciKsrGetValidData(a1, 0LL, 0LL)) )
    {
      if ( (*(_BYTE *)(a1 + 1400) & 4) == 0
        || ((v33 = *(_WORD *)(a1 + 1080), (v33 & 1) == 0) || *(_BYTE *)(v5 + a1 + 489) != 1)
        && ((v33 & 2) == 0 || ((*(_BYTE *)(v5 + a1 + 489) - 3) & 0xFB) != 0) )
      {
        v18 = 16LL * v4++;
        *(_OWORD *)&a4[v18] = *(_OWORD *)v6;
        *(_OWORD *)&a4[v18 + 8] = *(_OWORD *)(v6 + 16);
      }
    }
  }
  if ( v4 )
  {
    *(_BYTE *)a4 |= 1u;
    if ( v4 > 1 )
    {
      v19 = a4 + 16;
      v20 = v4 - 1;
      do
      {
        *v19 |= 8u;
        v19 += 32;
        --v20;
      }
      while ( v20 );
    }
  }
  else
  {
    NullResourceRequirement(a4);
    v4 = 1;
  }
  v21 = 16LL * v4;
  *(_WORD *)((char *)&a4[v21] + 1) = 385;
  *(_DWORD *)&a4[v21 + 4] = 1;
  *(_DWORD *)&a4[v21 + 6] = v7;
  return v4 + 1;
}
