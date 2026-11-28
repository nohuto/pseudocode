/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier @ 0x1C0118128
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0182784 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x1C0118244 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C01191CC (NtfsGetDelWindow.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01F5138 (NtfsLookupCachedLcnByLength.c)
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10)
{
  char v10; // r15
  __int64 v13; // rdi
  char v14; // bl
  __int64 v15; // r14
  char v16; // al
  __int64 v17; // rcx
  int v18; // r9d
  _QWORD *v19; // r13
  unsigned __int16 v20; // r10
  int v21; // r8d
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v26; // rax
  __int64 v27; // r9
  __int16 v28; // r10
  char i; // r14
  __int64 v30; // rdx
  char v31; // r14
  __int64 v32; // rdx
  char j; // bl
  __int64 v34; // rdx
  __int64 v35; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 v36; // [rsp+A0h] [rbp+50h] BYREF

  v35 = a1;
  v10 = a6;
  LOWORD(v35) = 0;
  if ( !a3 || (v14 = *(_BYTE *)(a3 + 534)) == 0 )
  {
    v13 = a5;
    goto LABEL_3;
  }
  v26 = *(_QWORD *)(a3 + 536);
  v13 = a5;
  if ( a4 >= v26 )
  {
LABEL_4:
    v36 = 0;
    v15 = *(_QWORD *)(a2 + 8LL * v14 + 160);
    a10 = a7;
    v16 = NtfsPositionCachedLcnByLength(v15, v13, (unsigned int)&a10, 0, 1, (__int64)&v36);
    v19 = a9;
    v20 = v36;
    LOBYTE(v21) = v16;
    if ( !v16 )
    {
      v22 = *(_WORD *)(v15 + 62);
      if ( v36 >= v22 )
      {
        if ( !v10 || !v22 )
        {
LABEL_8:
          if ( (_BYTE)v21 )
            return v21;
LABEL_22:
          if ( !v14 )
            goto LABEL_33;
          for ( i = *(_BYTE *)(a3 + 535); i < v14; ++i )
          {
            v30 = *(_QWORD *)(a2 + 8LL * i + 160);
            if ( v30 )
            {
              LOBYTE(v21) = NtfsLookupCachedLcnByLength(
                              v17,
                              v30,
                              v21,
                              v18,
                              v13,
                              v10,
                              a7,
                              (__int64)a8,
                              (__int64)v19,
                              (__int64)&v35);
              if ( (_BYTE)v21 )
                return v21;
            }
          }
          if ( (*(_BYTE *)(a3 + 532) & 1) != 0 || (v31 = 0, *(char *)(a3 + 535) <= 0) )
          {
LABEL_33:
            for ( j = v14 + 1; j <= 31; ++j )
            {
              v34 = *(_QWORD *)(a2 + 8LL * j + 160);
              if ( v34 )
              {
                LOBYTE(v21) = NtfsLookupCachedLcnByLength(
                                v17,
                                v34,
                                v21,
                                v18,
                                v13,
                                v10,
                                a7,
                                (__int64)a8,
                                (__int64)v19,
                                (__int64)&v35);
                if ( (_BYTE)v21 )
                  break;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v32 = *(_QWORD *)(a2 + 8LL * v31 + 160);
              if ( v32 )
              {
                LOBYTE(v21) = NtfsLookupCachedLcnByLength(
                                v17,
                                v32,
                                v21,
                                v18,
                                v13,
                                v10,
                                a7,
                                (__int64)a8,
                                (__int64)v19,
                                (__int64)&v35);
                if ( (_BYTE)v21 )
                  break;
              }
              if ( ++v31 >= *(char *)(a3 + 535) )
                goto LABEL_33;
            }
          }
          return v21;
        }
        v20 = v22 - 1;
      }
      LOBYTE(v21) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v15 + 16) + 2LL * v20) == 0xFFFF )
      {
        v28 = *(_WORD *)NtfsGetDelWindow(v15, v20, v20, 0, 0LL);
        if ( !v28 )
        {
          LOBYTE(v21) = 0;
          goto LABEL_22;
        }
        v20 = v28 - 1;
        LOBYTE(v21) = 1;
      }
    }
    v23 = *(_QWORD *)(v15 + 16);
    v18 = (int)a8;
    LOWORD(v35) = v20;
    v24 = 3LL * *(unsigned __int16 *)(v23 + 2LL * v20);
    v17 = *(_QWORD *)(v15 + 8);
    *a8 = *(_QWORD *)(v17 + 24LL * *(unsigned __int16 *)(v23 + 2LL * v20));
    *v19 = *(_QWORD *)(v17 + 8 * v24 + 8);
    goto LABEL_8;
  }
  v27 = a4 - v26;
  if ( a5 <= v27 )
  {
LABEL_3:
    v14 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v13 = v27;
    goto LABEL_3;
  }
  return 0;
}
