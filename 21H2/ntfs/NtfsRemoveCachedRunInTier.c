/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x1C0013AF0
 * Callers:
 *     NtfsRemoveCachedRun @ 0x1C0112F10 (NtfsRemoveCachedRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 * Callees:
 *     NtfsInsertCachedLcn @ 0x1C00136DC (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C0013B60 (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0027F20 (NtfsLookupCachedLcnInTier.c)
 */

char __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A0h] [rbp+8h]
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v23 = a1;
  v4 = *a2;
  LOBYTE(v5) = 0;
  v21 = 0LL;
  v6 = a4;
  v25 = 0LL;
  v7 = a3;
  v24 = 0;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      LOBYTE(v5) = NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        LOBYTE(a4) = 1;
        if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                                a1,
                                (_DWORD)a2,
                                v7,
                                a4,
                                (__int64)&v21,
                                (__int64)&v25,
                                (__int64)&v24) )
        {
          v9 = *(_QWORD *)(v4 + 560);
          v10 = v24;
          v11 = v21 + v25 - v7;
          if ( v11 >= v6 )
            v11 = v6;
          v22 = 1LL << v24;
          v12 = ((-1LL << v24) & (v9 + v7)) - v9;
          v20 = -1LL << v24;
          NtfsRemoveCachedLcn(
            v23,
            a2[(char)v24 + 20],
            (v20 & (v9 + v7)) - v9,
            (v20 & (v7 + v11 + v9 + (1LL << v24) - 1)) - (v20 & (v9 + v7)));
          LODWORD(a4) = v20;
          v13 = v11;
          if ( v12 != v7
            || (v5 = *(_QWORD *)(v4 + 560), a1 = (v20 & (v7 + v5 + v11)) - v5, a1 <= v7)
            || (v13 = v7 + v11 - a1, v6 += v7 - a1, v7 = (v20 & (v7 + v5 + v11)) - v5, v13) )
          {
            do
              --v10;
            while ( v10 >= 0 && !a2[v10 + 20] );
            v14 = *(_QWORD *)(v4 + 560);
            LODWORD(a1) = v10;
            v15 = a2[v10 + 20];
            v16 = (v20 & (v14 + v7)) - v14;
            v17 = ((-1LL << a1) & (v14 + (1LL << a1) + v7 - 1)) - v14;
            if ( v17 > v16 )
            {
              NtfsInsertCachedLcn(v23, v15, v16, v17 - v16);
              v14 = *(_QWORD *)(v4 + 560);
            }
            v5 = v13 + v14 + v22;
            v18 = ((-1LL << v10) & (v7 + v14 + v13)) - v14;
            a4 = (v20 & (v5 + v7 - 1)) - v14;
            if ( a4 > v18 )
              LOBYTE(v5) = NtfsInsertCachedLcn(v23, v15, v18, a4 - v18);
          }
        }
        else
        {
          v5 = v6;
          if ( v25 < v6 )
            v5 = v25;
          v6 -= v5;
          v7 += v5;
        }
      }
      while ( v6 > 0 );
    }
  }
  return v5;
}
