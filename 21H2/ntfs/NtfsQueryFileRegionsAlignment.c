/*
 * XREFs of NtfsQueryFileRegionsAlignment @ 0x1C021FB80
 * Callers:
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C020C344 (NtfsGetStorageAtomicityMode.c)
 *     NtfsQueryFileRegionsGetAlignmentArray @ 0x1C022008C (NtfsQueryFileRegionsGetAlignmentArray.c)
 */

__int64 __fastcall NtfsQueryFileRegionsAlignment(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int64 v10; // rdx
  __int64 *v11; // r15
  bool v12; // zf
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v17; // rsi
  __int64 v18; // r12
  __int64 *v19; // rdi
  __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // rax
  int StorageAtomicityMode; // eax
  __int64 v24; // r14
  char v25; // al
  __int64 v26; // r11
  LONGLONG v27; // r9
  ULONG v28; // r14d
  char i; // cl
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r10
  ULONG v33; // r14d
  __int64 v34; // r12
  _BYTE *v35; // rdx
  __int64 v36; // r11
  int v37; // r10d
  int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // r9
  __int64 v41; // rsi
  __int64 v42; // rcx
  int v43; // eax
  __int64 *v44; // rcx
  ULONG v45; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v46; // [rsp+54h] [rbp-ACh] BYREF
  int v47[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v48[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+6Ch] [rbp-94h]
  int v51; // [rsp+70h] [rbp-90h]
  int v52[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h]
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  LONGLONG v55; // [rsp+90h] [rbp-70h]
  __int64 v56; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h]
  __int64 v59; // [rsp+B0h] [rbp-50h]
  __int64 *v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  __int64 v63; // [rsp+D0h] [rbp-30h]
  _QWORD *v64; // [rsp+D8h] [rbp-28h]
  _BYTE v65[128]; // [rsp+E0h] [rbp-20h] BYREF

  v61 = a4;
  v56 = a2;
  v10 = *(_QWORD *)(a2 + 176);
  v11 = 0LL;
  *(_QWORD *)v52 = 0LL;
  *(_QWORD *)v48 = 0LL;
  v45 = 0;
  v12 = (*(_DWORD *)(v10 + 24) & 0x40000) == 0;
  v60 = a3;
  v59 = a1;
  v64 = a5;
  v54 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v50 = 0;
  v51 = 0;
  v46 = 0;
  v49 = 0;
  if ( !v12 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
      return 0LL;
    v17 = *a3;
    v18 = *(_QWORD *)(a2 + 24);
    v19 = (__int64 *)(a4 + 16);
    v20 = *a3 + a3[1];
    v63 = a2 + 384;
    if ( v18 >= v20 )
      v18 = v20;
    *(_QWORD *)v47 = v17 >> *(_BYTE *)(v10 + 488);
    v21 = *(_BYTE *)(v10 + 488);
    v55 = *(_QWORD *)v47;
    v22 = *(unsigned int *)(v10 + 480);
    v62 = v18;
    v53 = (v18 + v22) >> v21;
    StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v49);
    v14 = StorageAtomicityMode;
    if ( StorageAtomicityMode >= 0 )
    {
      if ( v49 == 1 )
      {
        v24 = v56;
        NtfsPreloadAllocationInternal(v59, v56, 0, *(LONGLONG *)v47, v53 - 1, 0LL);
        v25 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                v24 + 384,
                *(__int64 *)v47,
                (LONGLONG *)v52,
                (LONGLONG *)v48,
                0LL,
                0LL,
                &v54,
                &v45);
        v26 = *(_QWORD *)(v24 + 176);
        v27 = *(_QWORD *)v47;
        v28 = v45;
        for ( i = *(_BYTE *)(v26 + 488); ; v17 = *(_QWORD *)v47 << i )
        {
          v30 = *(_QWORD *)v48;
          v31 = *(_QWORD *)v48 << i;
          if ( v25 )
          {
            v32 = *(_QWORD *)v52;
          }
          else
          {
            v32 = -1LL;
            *(_QWORD *)v47 = v55;
            v30 = v53 - v55;
            v27 = v55;
            v17 = v55 << *(_BYTE *)(v26 + 488);
            *(_QWORD *)v52 = -1LL;
            v28 = -2;
            *(_QWORD *)v48 = v53 - v55;
            LODWORD(v31) = v18 - (v55 << *(_BYTE *)(v26 + 488));
          }
          v33 = v28 + 1;
          v45 = v33;
          if ( v27 >= v53 )
            break;
          if ( v30 + v27 > v53 )
          {
            v30 = v53 - v27;
            *(_QWORD *)v48 = v53 - v27;
            LODWORD(v31) = v18 - v17;
          }
          v55 = v30 + v27;
          if ( v32 != -1 )
          {
            NtfsQueryFileRegionsGetAlignmentArray(v26, v17, v31, v32, *((_DWORD *)v60 + 4), (__int64)v65, (__int64)&v46);
            if ( v46 )
            {
              v34 = v61;
              v35 = v65;
              v36 = v46;
              do
              {
                v37 = *((_DWORD *)v35 + 4);
                v38 = *((_DWORD *)v19 + 4);
                if ( (v38 & v37) != 0 && (v39 = v19[1], v39 + *v19 == *(_QWORD *)v35) )
                {
                  v19[1] = v39 + *((_QWORD *)v35 + 1);
                }
                else
                {
                  if ( v38 )
                  {
                    if ( !v11 )
                    {
                      v40 = (unsigned int)*a7;
                      if ( v40 + 24 <= (unsigned __int64)a6 )
                      {
                        v19 += 3;
                        *a7 = v40 + 24;
                      }
                      else
                      {
                        v11 = v19;
                        v57 = *v19;
                        v14 = -2147483643;
                        v58 = v19[1];
                        v51 = *((_DWORD *)v19 + 5);
                        v50 = v38;
                      }
                    }
                  }
                  else
                  {
                    *a7 += 24;
                  }
                  *v19 = *(_QWORD *)v35;
                  v19[1] = *((_QWORD *)v35 + 1);
                  *((_DWORD *)v19 + 4) = v37;
                  *((_DWORD *)v19 + 5) = 0;
                  ++*(_DWORD *)(v34 + 4);
                }
                v35 += 24;
                --v36;
              }
              while ( v36 );
              v33 = v45;
              LODWORD(v18) = v62;
            }
          }
          v41 = v63;
          if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                  v63,
                                  &v54,
                                  v33,
                                  (LONGLONG *)v47,
                                  (LONGLONG *)v52,
                                  (PLONGLONG)v48)
            || (v45 = 0,
                v28 = -1,
                (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   v41,
                                   &v54,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v47,
                                   (LONGLONG *)v52,
                                   (PLONGLONG)v48)) )
          {
            v28 = v45;
            v25 = 1;
          }
          else
          {
            v45 = -1;
            v25 = 0;
          }
          v27 = *(_QWORD *)v47;
          v26 = *(_QWORD *)(v56 + 176);
          i = *(_BYTE *)(v26 + 488);
        }
        if ( v11 )
        {
          v42 = v58;
          *v11 = v57;
          v43 = v50;
          v11[1] = v42;
          LODWORD(v42) = v51;
          *((_DWORD *)v11 + 4) = v43;
          *((_DWORD *)v11 + 5) = v42;
        }
      }
      else
      {
        *a7 += 24;
        *(_QWORD *)(a4 + 24) = v18 - v17;
        *v19 = v17;
        *(_QWORD *)(a4 + 32) = 4LL;
        ++*(_DWORD *)(a4 + 4);
      }
      v44 = v19 + 3;
      if ( !*((_DWORD *)v19 + 4) )
        v44 = v19;
      *v64 = v44;
      if ( !NtfsStatusDebugFlags
        || v14 == 294
        || !v14
        || v14 - 298 <= 1
        || v14 >= 0xFFFFFFED
        || v14 == -1073741608
        || v14 == -1073741802
        || v14 + 2147483643 <= 1
        || v14 == 259 )
      {
        return v14;
      }
      v15 = 1216645LL;
    }
    else
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)StorageAtomicityMode >= 0xFFFFFFED
        || StorageAtomicityMode == -1073741802
        || (unsigned int)(StorageAtomicityMode + 2147483643) <= 1
        || StorageAtomicityMode == -1073741608 )
      {
        return v14;
      }
      v15 = 1216424LL;
    }
    goto LABEL_58;
  }
  v14 = -1073740623;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 1216388LL;
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
  }
  return v14;
}
