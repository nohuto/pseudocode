/*
 * XREFs of FsLibRangeTrackBufferExtents @ 0x1C028E044
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     FsLibRangeTrackGetNextEntry @ 0x1C028E4A8 (FsLibRangeTrackGetNextEntry.c)
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int *a6,
        _DWORD *a7)
{
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 result; // rax
  int *v10; // rbx
  int v11; // edi
  __int64 v12; // r12
  __int64 v13; // r14
  __int64 v14; // r15
  int v15; // r13d
  unsigned int v16; // edi
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // r15
  __int16 v20; // r12
  char v21; // r13
  __int64 v22; // r9
  _QWORD *v23; // rdx
  __int64 v24; // r8
  char v25; // al
  bool v26; // cf
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rax
  _QWORD *v30; // rcx
  _DWORD *v31; // rax
  char v32; // [rsp+30h] [rbp-48h]
  char v33; // [rsp+31h] [rbp-47h]
  int v34; // [rsp+34h] [rbp-44h]
  __int64 v35; // [rsp+38h] [rbp-40h] BYREF
  __int64 v36; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v37; // [rsp+48h] [rbp-30h]
  __int64 v38; // [rsp+50h] [rbp-28h]
  unsigned int v39; // [rsp+58h] [rbp-20h]
  _QWORD v40[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v41; // [rsp+C0h] [rbp+48h]
  int v44; // [rsp+D8h] [rbp+60h] BYREF

  v44 = a4;
  v41 = a1;
  v7 = a2;
  v8 = a3;
  v36 = 0LL;
  v35 = 0LL;
  LOBYTE(v44) = 0;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v10 = a6;
  v11 = a6[1];
  if ( v11 )
  {
    v14 = *((_QWORD *)a6 + 4);
    goto LABEL_22;
  }
  v12 = 0LL;
  a5 = 1LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v41, &a5, v16, &v36, &v35, &v44) )
    {
      v16 = 0;
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v41, &a5, 0xFFFFFFFFLL, &v36, &v35, &v44) )
        break;
    }
    if ( !(_BYTE)v44 )
      goto LABEL_17;
    v14 += v35;
    if ( v13 + v12 == v36 )
    {
      v13 += v35;
      goto LABEL_11;
    }
    if ( v12 || v13 || !v36 )
    {
      v12 = v36;
      ++v15;
      v13 = v35;
LABEL_17:
      ++v16;
    }
    else
    {
      v12 = v36;
      v13 = v35;
LABEL_11:
      ++v16;
    }
  }
  v10 = a6;
  v11 = v15 + 1;
  a1 = v41;
  if ( !v14 )
    v11 = v15;
  *((_QWORD *)a6 + 1) = 1LL;
  v8 = a3;
  *v10 = 0;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  v7 = a2;
  *((_QWORD *)v10 + 4) = v14;
  v10[1] = v11;
LABEL_22:
  if ( !v14 )
  {
    *a7 = 0;
    memset((void *)v7, 0, 0x40uLL);
    return 0LL;
  }
  if ( v8 >= 0x50 )
  {
    v17 = *((_QWORD *)v10 + 2);
    v18 = *v10;
    v19 = *((_QWORD *)v10 + 3);
    v20 = 0;
    v39 = (v8 - 64) & 0xFFFFFFF0;
    v21 = 0;
    v40[0] = *((_QWORD *)v10 + 1);
    v38 = v17;
    v34 = 0;
    v37 = 0LL;
    while ( 1 )
    {
      v33 = v21;
      LOBYTE(a5) = v21;
      v32 = v21;
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(a1, v40, v18, &v36, &v35, &v44) )
      {
        v18 = 0;
        if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v41, v40, 0xFFFFFFFFLL, &v36, &v35, &v44) )
          break;
      }
      if ( (_BYTE)v44 )
      {
        v22 = v38;
        v23 = (_QWORD *)(v7 + 64);
        v24 = v36;
        v25 = v21;
        if ( !v21 )
          v25 = 1;
        v21 = v25;
        if ( v33 )
          v23 = v37;
        v26 = (_BYTE)a5 != 0;
        LOBYTE(a5) = -(char)a5;
        v37 = v23;
        v20 = v26 ? v20 : 0;
        v27 = v32 != 0 ? v34 : 0;
        v34 = v27;
        if ( v19 + v38 == v36 )
        {
          v19 += v35;
        }
        else if ( v38 || v19 || !v36 )
        {
          v23[1] = v19;
          v28 = v27 + 16;
          v19 = v35;
          ++v20;
          *v23 = v22;
          --v11;
          v38 = v24;
          v37 = v23 + 2;
          v34 = v28;
          if ( v28 == v39 )
          {
            *a7 = v28 + 64;
            v29 = v40[0];
            *(_WORD *)(v7 + 60) = v20;
            *(_DWORD *)(v7 + 56) = v11;
            *((_QWORD *)v10 + 1) = v29;
            *v10 = v18 + 1;
            result = 261LL;
            v10[1] = v11;
            *((_QWORD *)v10 + 2) = v24;
            *((_QWORD *)v10 + 3) = v19;
            return result;
          }
        }
        else
        {
          v19 = v35;
          v38 = v36;
          v34 = v27;
          v37 = v23;
        }
      }
      a1 = v41;
      ++v18;
    }
    v30 = (_QWORD *)(v7 + 64);
    if ( v21 )
      v30 = v37;
    v31 = a7;
    *v30 = v38;
    v30[1] = v19;
    *v31 = v21 != 0 ? v34 + 80 : 80;
    *(_WORD *)(v7 + 60) = v21 != 0 ? v20 + 1 : 1;
    *(_DWORD *)(v7 + 56) = 0;
    return 0LL;
  }
  else
  {
    *a7 = 16 * (v11 + 4);
    *(_WORD *)(v7 + 60) = 0;
    *(_DWORD *)(v7 + 56) = v10[1];
    return 3221225507LL;
  }
}
