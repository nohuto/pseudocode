/*
 * XREFs of NtfsGetStatistics @ 0x1C0176AC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  char *v7; // rsi
  size_t v8; // r15
  size_t v9; // r12
  char *PoolWithTag; // rbx
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19[9]; // [rsp+60h] [rbp-48h] BYREF
  int v20; // [rsp+B8h] [rbp+10h]
  __int64 v21; // [rsp+C0h] [rbp+18h] BYREF
  char *v22; // [rsp+C8h] [rbp+20h]

  v21 = 0LL;
  v18[0] = 0LL;
  v17 = 0LL;
  v6 = a2[23];
  v7 = (char *)a2[3];
  v18[1] = v7;
  v8 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v8 < 0x38 )
  {
    v15 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1186522LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1186523LL);
  }
  else
  {
    v9 = (unsigned int)(320 * NtfsNumberProcessors);
    if ( (unsigned int)v8 >= 320 * NtfsNumberProcessors )
    {
      v8 = (unsigned int)(320 * NtfsNumberProcessors);
      PoolWithTag = v7;
      v22 = v7;
      v20 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v9, 0x6646744Eu);
      v22 = PoolWithTag;
      v20 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)&v21,
                         v19,
                         (__int64)v18,
                         (__int64)&v17,
                         1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1186558LL);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      v11 = 0LL;
      v12 = v21;
      while ( (unsigned int)v11 < NtfsNumberProcessors )
      {
        v13 = 320 * v11;
        v14 = *(_QWORD *)(v12 + 808);
        *(_WORD *)&PoolWithTag[v13] = *(_WORD *)(640 * v11 + v14);
        *(_WORD *)&PoolWithTag[v13 + 2] = *(_WORD *)(640 * v11 + v14 + 2);
        *(_DWORD *)&PoolWithTag[v13 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v13 + 8] = *(_DWORD *)(640 * v11 + v14 + 8);
        *(_DWORD *)&PoolWithTag[v13 + 12] = *(_DWORD *)(640 * v11 + v14 + 16);
        *(_DWORD *)&PoolWithTag[v13 + 16] = *(_DWORD *)(640 * v11 + v14 + 24);
        *(_DWORD *)&PoolWithTag[v13 + 20] = *(_DWORD *)(640 * v11 + v14 + 32);
        *(_DWORD *)&PoolWithTag[v13 + 24] = *(_DWORD *)(640 * v11 + v14 + 40);
        *(_DWORD *)&PoolWithTag[v13 + 28] = *(_DWORD *)(640 * v11 + v14 + 48);
        *(_DWORD *)&PoolWithTag[v13 + 32] = *(_DWORD *)(640 * v11 + v14 + 56);
        *(_DWORD *)&PoolWithTag[v13 + 36] = *(_DWORD *)(640 * v11 + v14 + 64);
        *(_DWORD *)&PoolWithTag[v13 + 40] = *(_DWORD *)(640 * v11 + v14 + 72);
        *(_DWORD *)&PoolWithTag[v13 + 44] = *(_DWORD *)(640 * v11 + v14 + 80);
        *(_DWORD *)&PoolWithTag[v13 + 48] = *(_DWORD *)(640 * v11 + v14 + 88);
        *(_DWORD *)&PoolWithTag[v13 + 52] = *(_DWORD *)(640 * v11 + v14 + 96);
        *(_DWORD *)&PoolWithTag[v13 + 56] = *(_DWORD *)(640 * v11 + v14 + 104);
        *(_DWORD *)&PoolWithTag[v13 + 60] = *(_DWORD *)(640 * v11 + v14 + 108);
        *(_DWORD *)&PoolWithTag[v13 + 64] = *(_DWORD *)(640 * v11 + v14 + 112);
        *(_DWORD *)&PoolWithTag[v13 + 68] = *(_DWORD *)(640 * v11 + v14 + 120);
        *(_DWORD *)&PoolWithTag[v13 + 72] = *(_DWORD *)(640 * v11 + v14 + 128);
        *(_DWORD *)&PoolWithTag[v13 + 76] = *(_DWORD *)(640 * v11 + v14 + 136);
        *(_WORD *)&PoolWithTag[v13 + 80] = *(_WORD *)(640 * v11 + v14 + 144);
        *(_WORD *)&PoolWithTag[v13 + 82] = *(_WORD *)(640 * v11 + v14 + 148);
        *(_WORD *)&PoolWithTag[v13 + 84] = *(_WORD *)(640 * v11 + v14 + 152);
        *(_WORD *)&PoolWithTag[v13 + 86] = *(_WORD *)(640 * v11 + v14 + 156);
        *(_WORD *)&PoolWithTag[v13 + 88] = *(_WORD *)(640 * v11 + v14 + 160);
        *(_WORD *)&PoolWithTag[v13 + 90] = *(_WORD *)(640 * v11 + v14 + 164);
        *(_WORD *)&PoolWithTag[v13 + 92] = *(_WORD *)(640 * v11 + v14 + 168);
        *(_DWORD *)&PoolWithTag[v13 + 96] = *(_DWORD *)(640 * v11 + v14 + 176);
        *(_DWORD *)&PoolWithTag[v13 + 100] = *(_DWORD *)(640 * v11 + v14 + 184);
        *(_WORD *)&PoolWithTag[v13 + 104] = *(_WORD *)(640 * v11 + v14 + 192);
        *(_WORD *)&PoolWithTag[v13 + 106] = *(_WORD *)(640 * v11 + v14 + 196);
        *(_WORD *)&PoolWithTag[v13 + 108] = *(_WORD *)(640 * v11 + v14 + 200);
        *(_WORD *)&PoolWithTag[v13 + 110] = *(_WORD *)(640 * v11 + v14 + 204);
        *(_WORD *)&PoolWithTag[v13 + 112] = *(_WORD *)(640 * v11 + v14 + 208);
        *(_WORD *)&PoolWithTag[v13 + 114] = *(_WORD *)(640 * v11 + v14 + 212);
        *(_WORD *)&PoolWithTag[v13 + 116] = *(_WORD *)(640 * v11 + v14 + 216);
        *(_DWORD *)&PoolWithTag[v13 + 120] = *(_DWORD *)(640 * v11 + v14 + 224);
        *(_DWORD *)&PoolWithTag[v13 + 124] = *(_DWORD *)(640 * v11 + v14 + 232);
        *(_DWORD *)&PoolWithTag[v13 + 128] = *(_DWORD *)(640 * v11 + v14 + 240);
        *(_DWORD *)&PoolWithTag[v13 + 132] = *(_DWORD *)(640 * v11 + v14 + 248);
        *(_DWORD *)&PoolWithTag[v13 + 136] = *(_DWORD *)(640 * v11 + v14 + 256);
        *(_DWORD *)&PoolWithTag[v13 + 140] = *(_DWORD *)(640 * v11 + v14 + 264);
        *(_DWORD *)&PoolWithTag[v13 + 144] = *(_DWORD *)(640 * v11 + v14 + 272);
        *(_DWORD *)&PoolWithTag[v13 + 148] = *(_DWORD *)(640 * v11 + v14 + 280);
        *(_WORD *)&PoolWithTag[v13 + 152] = *(_WORD *)(640 * v11 + v14 + 288);
        *(_WORD *)&PoolWithTag[v13 + 154] = *(_WORD *)(640 * v11 + v14 + 292);
        *(_WORD *)&PoolWithTag[v13 + 156] = *(_WORD *)(640 * v11 + v14 + 296);
        *(_WORD *)&PoolWithTag[v13 + 158] = *(_WORD *)(640 * v11 + v14 + 300);
        *(_WORD *)&PoolWithTag[v13 + 160] = *(_WORD *)(640 * v11 + v14 + 304);
        *(_WORD *)&PoolWithTag[v13 + 162] = *(_WORD *)(640 * v11 + v14 + 308);
        *(_DWORD *)&PoolWithTag[v13 + 164] = *(_DWORD *)(640 * v11 + v14 + 320);
        *(_DWORD *)&PoolWithTag[v13 + 168] = *(_DWORD *)(640 * v11 + v14 + 328);
        *(_DWORD *)&PoolWithTag[v13 + 172] = *(_DWORD *)(640 * v11 + v14 + 336);
        *(_DWORD *)&PoolWithTag[v13 + 176] = *(_DWORD *)(640 * v11 + v14 + 344);
        *(_WORD *)&PoolWithTag[v13 + 180] = *(_WORD *)(640 * v11 + v14 + 352);
        *(_WORD *)&PoolWithTag[v13 + 182] = *(_WORD *)(640 * v11 + v14 + 356);
        *(_WORD *)&PoolWithTag[v13 + 184] = *(_WORD *)(640 * v11 + v14 + 360);
        *(_WORD *)&PoolWithTag[v13 + 186] = *(_WORD *)(640 * v11 + v14 + 364);
        *(_WORD *)&PoolWithTag[v13 + 188] = *(_WORD *)(640 * v11 + v14 + 368);
        *(_WORD *)&PoolWithTag[v13 + 190] = *(_WORD *)(640 * v11 + v14 + 372);
        *(_WORD *)&PoolWithTag[v13 + 192] = *(_WORD *)(640 * v11 + v14 + 376);
        *(_DWORD *)&PoolWithTag[v13 + 196] = *(_DWORD *)(640 * v11 + v14 + 384);
        *(_DWORD *)&PoolWithTag[v13 + 200] = *(_DWORD *)(640 * v11 + v14 + 392);
        *(_DWORD *)&PoolWithTag[v13 + 204] = *(_DWORD *)(640 * v11 + v14 + 400);
        *(_DWORD *)&PoolWithTag[v13 + 208] = *(_DWORD *)(640 * v11 + v14 + 408);
        *(_DWORD *)&PoolWithTag[v13 + 212] = *(_DWORD *)(640 * v11 + v14 + 416);
        *(_DWORD *)&PoolWithTag[v13 + 216] = *(_DWORD *)(640 * v11 + v14 + 424);
        *(_DWORD *)&PoolWithTag[v13 + 220] = *(_DWORD *)(640 * v11 + v14 + 432);
        *(_DWORD *)&PoolWithTag[v13 + 224] = *(_DWORD *)(640 * v11 + v14 + 440);
        *(_DWORD *)&PoolWithTag[v13 + 228] = *(_DWORD *)(640 * v11 + v14 + 448);
        *(_DWORD *)&PoolWithTag[v13 + 232] = *(_DWORD *)(640 * v11 + v14 + 472);
        *(_DWORD *)&PoolWithTag[v13 + 236] = *(_DWORD *)(640 * v11 + v14 + 456);
        *(_DWORD *)&PoolWithTag[v13 + 240] = *(_DWORD *)(640 * v11 + v14 + 452);
        *(_DWORD *)&PoolWithTag[v13 + 244] = *(_DWORD *)(640 * v11 + v14 + 460);
        *(_DWORD *)&PoolWithTag[v13 + 248] = *(_DWORD *)(640 * v11 + v14 + 480);
        *(_DWORD *)&PoolWithTag[v13 + 252] = *(_DWORD *)(640 * v11 + v14 + 464);
        *(_DWORD *)&PoolWithTag[v13 + 256] = *(_DWORD *)(640 * v11 + v14 + 488);
        *(_DWORD *)&PoolWithTag[v13 + 260] = *(_DWORD *)(640 * v11 + v14 + 468);
        *(_DWORD *)&PoolWithTag[v13 + 264] = *(_DWORD *)(640 * v11 + v14 + 496);
        *(_DWORD *)&PoolWithTag[v13 + 268] = *(_DWORD *)(640 * v11 + v14 + 504);
        v11 = (unsigned int)(v11 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      a2[7] = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v15 = v20;
    if ( NtfsStatusDebugFlags && v20 && v20 != -2147483643 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 1186704LL);
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v20, v11, v20 >= 0);
  }
  return v15;
}
