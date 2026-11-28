/*
 * XREFs of NtfsQueryFileRegions @ 0x1C0177BE4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     RtlLongLongAdd @ 0x1C002DCDC (RtlLongLongAdd.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C021FB80 (NtfsQueryFileRegionsAlignment.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // r13
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  __m128i si128; // xmm6
  __int64 v9; // xmm7_8
  char v10; // si
  signed __int64 v11; // xmm0_8
  unsigned int FileRegionsAlignment; // ebx
  __int64 v13; // r13
  int v14; // r9d
  __int64 v15; // r8
  __int64 *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r8
  signed __int64 v19; // rax
  __int64 *v20; // rdx
  int v21; // r10d
  signed __int64 v22; // r14
  __int64 v23; // r8
  unsigned int v24; // ebx
  __int64 v26; // r8
  char v27; // [rsp+40h] [rbp-D8h]
  unsigned int v28; // [rsp+44h] [rbp-D4h]
  __int64 v29; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-C0h]
  __int64 v32; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-B0h] BYREF
  unsigned __int64 v34[4]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+90h] [rbp-88h]
  __m128i v36; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-68h]
  unsigned int v39; // [rsp+130h] [rbp+18h] BYREF
  __int64 *v40; // [rsp+138h] [rbp+20h] BYREF

  v2 = a2;
  v33 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v39 = 0;
  v27 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v31 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v33,
                       &v29,
                       (__int64)&v30,
                       (__int64)&v32,
                       0) == 2 )
  {
    v6 = *(_QWORD *)(v2 + 24);
    v34[1] = v6;
    v40 = (__int64 *)(v6 + 16);
    v7 = *(_DWORD *)(v4 + 16);
    if ( v7 )
    {
      if ( v7 < 0x18 )
      {
        FileRegionsAlignment = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1216090LL);
        v28 = -1073741789;
LABEL_53:
        if ( v27 )
          NtfsReleaseFcbEx(a1, v29, 0);
        if ( (FileRegionsAlignment & 0xC0000000) != 0xC0000000 )
        {
          *(_DWORD *)(v6 + 8) = (__int64)((__int64)v40 - v6 - 16) / 24;
          *(_QWORD *)(v2 + 56) = v39;
        }
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 + 2147483643 > 1
          && v28 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 1216313LL);
        }
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, v28, v5, (v28 & 0x80000000) == 0);
        v24 = v28;
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 + 2147483643 > 1
          && v28 != 259 )
        {
          v26 = 1216314LL;
          goto LABEL_66;
        }
        return v24;
      }
      si128 = *(__m128i *)v6;
      v9 = *(_QWORD *)(v6 + 16);
      v35 = v9;
      v10 = v9;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v10 = 1;
      LODWORD(v35) = 1;
      v9 = v35;
    }
    v11 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v11 <= 0 )
    {
      FileRegionsAlignment = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v18 = 1216104LL;
    }
    else
    {
      FileRegionsAlignment = RtlLongLongAdd(si128.m128i_u64[0], v11, v34);
      v28 = FileRegionsAlignment;
      if ( (FileRegionsAlignment & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && FileRegionsAlignment < 0xFFFFFFED
          && FileRegionsAlignment != -1073741802
          && FileRegionsAlignment + 2147483643 > 1
          && FileRegionsAlignment != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 1216118LL);
        }
        goto LABEL_21;
      }
      if ( (v10 & 1) == 0 && (v10 & 0x18) == 0 || (v10 & 1) != 0 && (v10 & 0x18) != 0 )
      {
        FileRegionsAlignment = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v18 = 1216132LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 8) >= 0x28u )
        {
          v13 = v30;
          NtfsAcquireSharedFcb(a1, v29, v30, 0);
          v27 = 1;
          if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v13, 0LL, v14);
          v5 = *(_QWORD *)(v13 + 40);
          v15 = *(_QWORD *)(v13 + 32);
          v34[0] = v15;
          v39 = 16;
          *(_OWORD *)v6 = 0LL;
          if ( (v10 & 0x18) != 0 )
          {
            v36 = si128;
            v37 = v9;
            FileRegionsAlignment = NtfsQueryFileRegionsAlignment(
                                     a1,
                                     v13,
                                     (unsigned int)&v36,
                                     v6,
                                     (__int64)&v40,
                                     *(_DWORD *)(v31 + 8),
                                     (__int64)&v39);
            v28 = FileRegionsAlignment;
            goto LABEL_21;
          }
          if ( si128.m128i_i64[0] > v15 || si128.m128i_i64[0] == v15 && v15 > 0 )
            goto LABEL_21;
          v16 = v40;
          *v40 = si128.m128i_i64[0];
          if ( si128.m128i_i64[0] >= v5 )
          {
            v17 = v15 - si128.m128i_i64[0];
            if ( v11 < v17 )
              v17 = v11;
            v16[1] = v17;
            *((_DWORD *)v16 + 4) = 0;
            *((_DWORD *)v16 + 5) = 0;
            v39 = 40;
            v40 += 3;
LABEL_20:
            ++*(_DWORD *)(v6 + 4);
LABEL_21:
            v2 = a2;
            goto LABEL_53;
          }
          v19 = v11;
          if ( v5 - si128.m128i_i64[0] < v11 )
            v19 = v5 - si128.m128i_i64[0];
          v16[1] = v19;
          *((_DWORD *)v16 + 4) = 1;
          *((_DWORD *)v16 + 5) = 0;
          v39 = 40;
          v20 = v16 + 3;
          v40 = v20;
          v21 = *(_DWORD *)(v6 + 4) + 1;
          *(_DWORD *)(v6 + 4) = v21;
          if ( v5 >= v15 || *(v20 - 2) >= v11 )
            goto LABEL_21;
          if ( *(_DWORD *)(v31 + 8) >= 0x40u )
          {
            *v20 = v5;
            v22 = v11 - *(v20 - 2);
            v23 = v15 - v5;
            if ( v22 >= v23 )
              v22 = v23;
            v20[1] = v22;
            *((_DWORD *)v20 + 4) = 0;
            *((_DWORD *)v20 + 5) = 0;
            v39 = 64;
            v40 = v20 + 3;
            goto LABEL_20;
          }
          *(_DWORD *)(v6 + 4) = v21 + 1;
          FileRegionsAlignment = -2147483643;
LABEL_30:
          v28 = FileRegionsAlignment;
          goto LABEL_21;
        }
        FileRegionsAlignment = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v18 = 1216143LL;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, v18);
    goto LABEL_30;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1216064LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v26 = 1216065LL;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
  }
  return v24;
}
