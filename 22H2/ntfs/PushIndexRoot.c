/*
 * XREFs of PushIndexRoot @ 0x1C01475C0
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C0131B2C (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C022F018 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     FindMoveableIndexRoot @ 0x1C00E1B98 (FindMoveableIndexRoot.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C0144AB4 (NtfsAllocateAttribute.c)
 *     GetIndexBuffer @ 0x1C0146CDC (GetIndexBuffer.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  _DWORD *PoolWithTag; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int *v15; // rdi
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // r8
  __int64 *v18; // r9
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER *v20; // rbx
  LARGE_INTEGER *v21; // rdi
  __int64 v22; // rcx
  int v23; // edx
  signed __int64 v24; // r9
  bool v25; // zf
  signed __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // [rsp+70h] [rbp-188h] BYREF
  __int16 v30; // [rsp+78h] [rbp-180h]
  LARGE_INTEGER *v31; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *IndexBuffer; // [rsp+88h] [rbp-170h]
  _DWORD *v33; // [rsp+90h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v35[12]; // [rsp+C0h] [rbp-138h] BYREF
  PVOID v36[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+180h] [rbp-78h] BYREF
  __int128 v38; // [rsp+190h] [rbp-68h]
  __int128 v39; // [rsp+1A0h] [rbp-58h]
  LARGE_INTEGER v40; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v29 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40.QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v35, 0, 0x58uLL);
  memset(v36, 0, 0x58uLL);
  LODWORD(v31) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v31, 0x4946744Eu);
  v33 = PoolWithTag;
  v30 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), (unsigned int)v31);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, (__int64)a3);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         0xA0u,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v35) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v35[0]);
  }
  else
  {
    v7 = *(unsigned int *)(a2 + 704);
    v29 = v7;
    v8 = *(_QWORD *)(a2 + 176);
    v9 = *(unsigned int *)(v8 + 356);
    v10 = (unsigned int)v7;
    if ( (unsigned int)v7 < (unsigned int)v9 )
    {
      v7 = *(unsigned int *)(v8 + 356);
      v29 = v7;
      v10 = v9;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v7, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
      *(_QWORD *)(a2 + 448) = v10;
    *(_QWORD *)(a2 + 24) = v10;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      0xB0u,
      (const UNICODE_STRING *)(a2 + 248),
      &NtfsLarge0,
      8u,
      0,
      0LL,
      1,
      v36);
  }
  v11 = a3[164];
  v12 = *((_QWORD *)a3 + 12);
  v13 = (unsigned __int64)v11 << 6;
  if ( *(_QWORD *)(v13 + v12 - 64) )
  {
    CcUnpinData(*(PVOID *)(v13 + v12 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v11 = a3[164];
    v12 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v12 + 128), (const void *)(v12 + 64), ((unsigned __int64)v11 << 6) - 128);
  v14 = *((_QWORD *)a3 + 12) + 64LL;
  v31 = (LARGE_INTEGER *)v14;
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1, a2, (_QWORD *)v14, &v29);
  v15 = *(unsigned int **)(v14 + 16);
  v16 = (unsigned int)*PoolWithTag;
  LODWORD(v14) = PoolWithTag[1] - v16;
  memmove((char *)v15 + *v15, (char *)PoolWithTag + v16, (unsigned int)v14);
  v17 = v31;
  v31[3].QuadPart = (LONGLONG)v15 + v31[-5].QuadPart + (int)(*v15 - *PoolWithTag) - v31[-6].QuadPart;
  v18 = (__int64 *)IndexBuffer;
  v17[4] = IndexBuffer[2];
  v15[1] += v14;
  *((_BYTE *)v15 + 12) = *((_BYTE *)PoolWithTag + 12);
  v19 = NtfsWriteLog(
          a1,
          a2,
          (void *)v17->QuadPart,
          8,
          v18,
          v15[1] + 24,
          0,
          0LL,
          0,
          v18[2] << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  v20 = v31;
  v31[5] = v19;
  v21 = IndexBuffer;
  IndexBuffer[1] = v19;
  v22 = v29;
  if ( v29 > *(_QWORD *)(a2 + 40) )
  {
    v23 = *(_DWORD *)(a2 + 184);
    if ( (v23 & 0x200) != 0 )
    {
      v23 = *(_DWORD *)(a2 + 184);
      v22 = v29;
    }
    if ( (v23 & 0x20000) == 0 )
      goto LABEL_38;
    v24 = *(_QWORD *)(a2 + 448);
    if ( v24 >= v22 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v22 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 40) = v22;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_13;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v22 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 < v24 )
        {
          if ( (v23 & 0x200) != 0 )
            v22 = v29;
          *(_QWORD *)(a2 + 448) = v26;
        }
        goto LABEL_38;
      }
      if ( (v23 & 0x200) == 0 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 448) = v22;
        goto LABEL_38;
      }
      v25 = v24 == v22;
    }
    else
    {
      v25 = (v23 & 0x200) == 0;
    }
    if ( !v25 )
      v22 = v29;
    goto LABEL_37;
  }
LABEL_13:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v37) = 0;
  else
    LODWORD(v37) = *(_DWORD *)(a2 + 648);
  DWORD1(v37) = *(_DWORD *)(a2 + 656);
  DWORD2(v37) = *(_DWORD *)(a2 + 704);
  BYTE12(v37) = *(_BYTE *)(a2 + 708);
  LODWORD(v38) = 16;
  *(_QWORD *)((char *)&v38 + 4) = 0x2800000028LL;
  BYTE12(v38) |= 1u;
  WORD4(v39) = 24;
  WORD6(v39) = 3;
  v40 = v21[2];
  NtfsCleanupAttributeContext(v22, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 168),
    0x90u,
    (const UNICODE_STRING *)(a2 + 248),
    &v37,
    0x38u,
    v30,
    0LL,
    1,
    (PVOID *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  v20[-5].QuadPart = v20[-6].QuadPart + *(unsigned int *)v20[-6].QuadPart;
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v27, v35);
  NtfsCleanupAttributeContext(v28, v36);
}
