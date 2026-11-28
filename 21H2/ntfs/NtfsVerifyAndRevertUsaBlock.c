/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0023C44
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C0284C50 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_2961594683__private_IsEnabledDeviceUsage @ 0x1C0034F30 (Feature_2961594683__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C0048E04 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0048E94 (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r14
  int v11; // esi
  char v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // edi
  unsigned int v19; // r13d
  unsigned int v20; // ecx
  __int64 v21; // rbx
  bool v22; // si
  int v23; // r8d
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // r9
  int v27; // r8d
  __int16 *v28; // r11
  _WORD *v29; // rdx
  bool v30; // cf
  int v31; // eax
  __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // rsi
  char v35; // si
  char v36; // [rsp+40h] [rbp-91h]
  unsigned int v37; // [rsp+48h] [rbp-89h]
  __int64 v40; // [rsp+60h] [rbp-71h] BYREF
  __int64 v41; // [rsp+68h] [rbp-69h] BYREF
  __int64 v42; // [rsp+70h] [rbp-61h]
  _QWORD v43[8]; // [rsp+80h] [rbp-51h] BYREF

  v8 = *(_QWORD *)(a2 + 176);
  v42 = a1;
  v11 = a6;
  v37 = a6;
  memset(v43, 0, sizeof(v43));
  v12 = 0;
  v36 = 1;
  if ( a3 )
  {
    v13 = *(_QWORD *)(a3 + 8);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
        a4 = *(PVOID *)(v13 + 24);
      else
        a4 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    else
    {
      a4 = *(PVOID *)(a3 + 112);
    }
  }
  v14 = v8 + 5432;
  if ( a4 )
  {
    v16 = (__int64)a4 + a5;
  }
  else
  {
    v15 = *(_QWORD *)(a3 + 8);
    v43[4] = 0LL;
    LODWORD(v43[1]) = 64;
    v43[5] = 0x2000LL;
    v16 = NtfsReservedMapBuffer(v8 + 5432, v15, v43, a5, *(_DWORD *)(v8 + 364));
    v12 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v17 = *(_DWORD *)(v8 + 360);
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    if ( *(_DWORD *)v16 == -1 )
    {
      v17 = *(_DWORD *)(v8 + 4844);
    }
    else
    {
      v17 = (unsigned __int16)(*(_WORD *)(v16 + 6) - 1) << 9;
      if ( ((v17 - 4096) & 0xFFFFEFFF) != 0 )
        v17 = 4096;
    }
  }
  else
  {
    v17 = *(_DWORD *)(a2 + 704);
  }
  if ( v12 )
  {
    NtfsReservedUnmapBuffer(v8 + 5432, v43);
    v12 = 0;
  }
  if ( !v17 )
    return 1;
  v19 = v17 >> 9;
  do
  {
    v20 = a6 - v11 + a5;
    if ( a4 )
    {
      v21 = (__int64)a4 + v20;
    }
    else
    {
      v21 = NtfsReservedMapBuffer(v14, *(_QWORD *)(a3 + 8), v43, v20, v17);
      v12 = 1;
    }
    v22 = 1;
    if ( (unsigned int)Feature_2961594683__private_IsEnabledDeviceUsage() )
      v22 = *(unsigned __int16 *)(v21 + 4) + 2 * (unsigned __int64)(unsigned __int16)v19 + 2 <= v17;
    v23 = *(_DWORD *)v21;
    if ( (unsigned int)(*(_DWORD *)v21 - 1) <= 0xFFFFFFFD )
    {
      if ( (_WORD)v19 == *(_WORD *)(v21 + 6) - 1 )
      {
        v24 = *(unsigned __int16 *)(v21 + 4);
        if ( (_WORD)v24 )
        {
          if ( (v24 & 1) == 0 )
          {
            if ( (v25 = IndexSignature, v23 == FileSignature) && (unsigned int)v24 >= 0x2A
              || v23 == IndexSignature && (unsigned int)v24 >= 0x28
              || v23 != FileSignature && v23 != IndexSignature && (unsigned int)v24 >= 8 )
            {
              if ( (unsigned __int16)v24 < 0x200u && v22 && v17 <= v37 )
              {
                v26 = *(unsigned __int16 *)(v21 + 4);
                v27 = (unsigned __int16)v19;
                v28 = (__int16 *)(v21 + v24 + 2);
                v29 = (_WORD *)(v21 + 510);
                while ( 1 )
                {
                  if ( *v29 == *(_WORD *)(v26 + v21) )
                  {
                    v32 = *v28++;
                    *v29 = v32;
                    v25 = IndexSignature;
                    v29 += 256;
                  }
                  else
                  {
                    if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v21 == ChkdskSignature )
                      goto LABEL_54;
                    if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
                    {
                      v30 = *(_DWORD *)(v21 + 24) < ((unsigned int)(unsigned __int16)v19 - v27) << 9;
                    }
                    else
                    {
                      if ( *(_DWORD *)v21 != v25 )
                        goto LABEL_52;
                      v30 = *(_DWORD *)(v21 + 28) < ((unsigned int)(unsigned __int16)v19 - v27) << 9;
                    }
                    if ( !v30 )
                      goto LABEL_52;
                  }
                  if ( !--v27 )
                    goto LABEL_54;
                }
              }
            }
          }
        }
      }
      v33 = a2;
      if ( a2 != *(_QWORD *)(v8 + 64) )
      {
        v34 = a7 >> *(_BYTE *)(v8 + 488);
        v41 = 0LL;
        v40 = 0LL;
        if ( v12 )
        {
          NtfsReservedUnmapBuffer(v8 + 5432, v43);
          v33 = a2;
          v21 = 0LL;
          v12 = 0;
        }
        v35 = NtfsLookupRealAllocationInternal(v42, v33, 0, v34, &v41, &v40, 0LL, 0LL);
        if ( !a4 )
        {
          v21 = NtfsReservedMapBuffer(v8 + 5432, *(_QWORD *)(a3 + 8), v43, a5 + a6 - v37, v17);
          v12 = 1;
        }
        if ( v35 || v40 < (__int64)(v17 + (unsigned __int64)*(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
        {
LABEL_52:
          v31 = BaadSignature;
          v36 = 0;
        }
        else
        {
          v31 = HoleSignature;
        }
        *(_DWORD *)v21 = v31;
        goto LABEL_54;
      }
      if ( v23 != ChkdskSignature )
        goto LABEL_52;
    }
LABEL_54:
    v14 = v8 + 5432;
    if ( v12 )
    {
      NtfsReservedUnmapBuffer(v8 + 5432, v43);
      v12 = 0;
    }
    a7 += v17;
    v11 = v17 < v37 ? v37 - v17 : 0;
    v37 = v11;
  }
  while ( v11 );
  return v36;
}
