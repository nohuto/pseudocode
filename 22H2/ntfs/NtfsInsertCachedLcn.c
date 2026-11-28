/*
 * XREFs of NtfsInsertCachedLcn @ 0x1C0012A20
 * Callers:
 *     NtfsInsertCachedRunInTier @ 0x1C00129A8 (NtfsInsertCachedRunInTier.c)
 *     NtfsRemoveCachedRunInTier @ 0x1C0018960 (NtfsRemoveCachedRunInTier.c)
 * Callees:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C0118920 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0118B50 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetDelWindow @ 0x1C01191CC (NtfsGetDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C011953C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C012BA1C (NtfsLookupCachedLcn.c)
 */

bool __fastcall NtfsInsertCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r15
  __int64 v7; // r12
  __int64 *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r9
  __int64 v11; // rsi
  __int16 v12; // dx
  _QWORD *v13; // r8
  unsigned __int16 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r12
  __int64 v17; // rdx
  char v18; // r8
  unsigned __int16 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // rcx
  __int16 *DelWindow; // rax
  __int16 v26; // cx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // r9
  int v33; // ecx
  __int64 v34; // r13
  __int64 v35; // r11
  __int64 v36; // rax
  char v37; // r9
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int16 v40; // [rsp+40h] [rbp-30h] BYREF
  __int64 v41; // [rsp+48h] [rbp-28h]
  _QWORD *v42; // [rsp+50h] [rbp-20h]
  __int64 v43; // [rsp+58h] [rbp-18h]
  __int64 v44; // [rsp+60h] [rbp-10h] BYREF
  __int64 v45; // [rsp+68h] [rbp-8h] BYREF
  char v47; // [rsp+C8h] [rbp+58h]
  char v48; // [rsp+C8h] [rbp+58h]

  v40 = 0;
  v5 = a3;
  v45 = 0LL;
  v44 = 0LL;
  v7 = 0LL;
  v43 = 0LL;
  v8 = 0LL;
  v41 = 0LL;
  v47 = 0;
  if ( !a4 )
    return 0;
  NtfsLookupCachedLcn(0, a2, a3, 0, (__int64)&v45, (__int64)&v44, (__int64)&v40);
  v9 = v40;
  v10 = *(_QWORD *)(a2 + 8);
  v40 = -1;
  LOWORD(v11) = -1;
  v12 = -1;
  v13 = (_QWORD *)(v10 + 24 * v9);
  v42 = v13;
  if ( (_WORD)v9 )
  {
    v11 = (unsigned __int16)(v9 - 1);
    v40 = v9 - 1;
    v12 = v9 - 1;
    v8 = (__int64 *)(v10 + 24 * v11);
    if ( !v8[1] )
    {
      LOBYTE(v10) = 1;
      DelWindow = (__int16 *)NtfsGetDelWindow(a2, (unsigned __int16)v11, (unsigned __int16)v11, v10, 0LL);
      v13 = v42;
      v26 = *DelWindow;
      if ( *DelWindow )
      {
        v27 = *(_QWORD *)(a2 + 8);
        v12 = v26 - 1;
        LOWORD(v11) = v26 - 1;
        v40 = v26 - 1;
        v8 = (__int64 *)(v27 + 24LL * (unsigned __int16)(v26 - 1));
      }
      else
      {
        LOWORD(v11) = -1;
        v40 = -1;
        v12 = -1;
      }
    }
    v7 = *v8 + v8[1];
  }
  v14 = *(_WORD *)(a2 + 62);
  v15 = v5 + a4;
  if ( (unsigned __int16)v9 < v14 )
  {
    v24 = v13[1];
    if ( v24 )
      v41 = v24 + *v13;
  }
  if ( v5 == v7 && v12 != -1 )
  {
    v16 = v8[1];
    v5 = *v8;
    v17 = *v8;
    v18 = 1;
    v8[1] = v16 + a4;
    v48 = 1;
    goto LABEL_9;
  }
  if ( (unsigned __int16)v9 < v14 )
  {
    v16 = v13[1];
    if ( v16 )
    {
      v17 = *v13;
      if ( v15 >= *v13 )
      {
        v34 = v41;
        if ( v5 < v17 || v15 > v41 )
        {
          v35 = *v13;
          v36 = *v13;
          if ( v5 < v17 )
          {
            *v13 = v5;
            v35 = v5;
            v47 = 1;
            v36 = v5;
            v43 = v16;
            v17 = v5;
          }
          v37 = v47;
          v40 = v9;
          if ( v15 <= v34 )
            v17 = v36;
          else
            v37 = 1;
          v48 = v37;
          v38 = v15 - v35;
          v8 = v13;
          LOWORD(v11) = v9;
          if ( v15 <= v34 )
          {
            v16 = v43;
            v38 = v34 - v35;
          }
          v13[1] = v38;
          v18 = v37;
          if ( v15 <= v34 )
          {
LABEL_10:
            if ( v18 )
            {
              v21 = *(unsigned __int16 *)(a2 + 68);
              if ( v16 <= v21 )
              {
                --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v16 - 2);
                LOWORD(v21) = *(_WORD *)(a2 + 68);
              }
              v22 = v8[1];
              if ( v22 <= (unsigned __int16)v21 )
                ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v22 - 2);
              NtfsGrowLengthInCachedLcn(v22, a2, v8, (unsigned __int16)v11);
            }
            return 1;
          }
LABEL_9:
          v19 = v11 + 1;
          v20 = v17 + v8[1];
          v41 = v20;
          if ( (unsigned __int16)(v11 + 1) < *(_WORD *)(a2 + 62) )
          {
            while ( 1 )
            {
              v28 = *(_QWORD *)(a2 + 8);
              v29 = *(_QWORD *)(v28 + 24LL * v19 + 8);
              if ( v29 )
              {
                v30 = *(_QWORD *)(v28 + 24LL * v19);
                if ( v20 < v30 )
                  goto LABEL_33;
                v31 = v30 + v29;
                v32 = *v8;
                v43 = *v8;
                if ( v20 < v31 )
                {
                  v41 = v31;
                  v8[1] = v31 - v32;
                  v48 = 1;
                }
                NtfsDeleteCachedLcnAtIndex(v20, a2, v19, *(unsigned __int16 *)(v28 + 24LL * v19 + 16));
                if ( *v8 != v43 || !v8[1] )
                {
                  NtfsLookupCachedLcn(v33, a2, v5, 0, (__int64)&v45, (__int64)&v44, (__int64)&v40);
                  LOWORD(v11) = v40;
                  v19 = v40 + 1;
                  v8 = (__int64 *)(*(_QWORD *)(a2 + 8) + 24LL * v40);
                }
                v20 = v41;
                if ( v41 == v31 )
                {
LABEL_33:
                  v18 = v48;
                  goto LABEL_10;
                }
              }
              else
              {
                v39 = NtfsGetDelWindow(a2, v19, v19, 1, 0LL);
                v20 = v41;
                v19 = *(_WORD *)(v39 + 2) + 1;
              }
              if ( v19 >= *(_WORD *)(a2 + 62) )
                goto LABEL_33;
            }
          }
          goto LABEL_10;
        }
        return 1;
      }
    }
  }
  return (unsigned __int8)NtfsInsertCachedLcnAtIndex(a1, a2, v5, a4, v9) != 0;
}
