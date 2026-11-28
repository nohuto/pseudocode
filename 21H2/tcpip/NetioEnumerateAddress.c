/*
 * XREFs of NetioEnumerateAddress @ 0x1C01AF574
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C0097DE0 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C0182880 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C009441C (FillAddressEntry.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     GetModuleIdFromFamily @ 0x1C01AEB4C (GetModuleIdFromFamily.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int16 *v5; // r12
  unsigned int v6; // r15d
  __int16 *v7; // rax
  __int64 *v8; // r13
  __int64 v9; // r14
  __int16 v10; // cx
  int v11; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rcx
  SIZE_T v20; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v22; // rdi
  unsigned int *v23; // r15
  __int64 v24; // rbx
  int v25; // r13d
  int v26; // esi
  unsigned int v27; // r14d
  __int64 v29; // [rsp+78h] [rbp-29h] BYREF
  __int64 v30; // [rsp+80h] [rbp-21h]
  __int128 v31; // [rsp+88h] [rbp-19h]
  __int128 v32; // [rsp+98h] [rbp-9h]
  __int128 v33; // [rsp+A8h] [rbp+7h] BYREF
  _OWORD v34[4]; // [rsp+B8h] [rbp+17h]
  int v35; // [rsp+110h] [rbp+6Fh]

  v4 = 0LL;
  v29 = 0LL;
  v34[0] = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  if ( !a4 )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v29;
  v30 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    if ( FamilyTable[1 - v6] )
    {
      v11 = 16;
      if ( v10 != 2 )
        v11 = 24;
      ModuleIdFromFamily = GetModuleIdFromFamily(v10);
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v11,
                (char *)&v34[-1] + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                0);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_24;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (__int16 *)(v30 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v30 += 2LL;
  }
  while ( v6 < 2 );
  v19 = 80LL * (unsigned int)(v29 + HIDWORD(v29));
  if ( v19 > 0xFFFFFFFF )
  {
    v18 = 534;
    goto LABEL_24;
  }
  v20 = (unsigned int)(v19 + 12);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x70614C4Eu);
  v22 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v18 = -1073741801;
    do
    {
LABEL_24:
      NsiFreeTable(
        *(_QWORD *)((char *)v34 + v4),
        *(_QWORD *)((char *)&v34[-1] + v4),
        *(_QWORD *)((char *)&v32 + v4),
        *(_QWORD *)((char *)&v31 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return v18;
  }
  memset(PoolWithTag, 0, v20);
  v35 = 0;
  v23 = (unsigned int *)&v29;
  v24 = 0LL;
  v30 = 2LL;
  do
  {
    v25 = 16;
    if ( *v5 != 2 )
      v25 = 24;
    if ( *v23 )
    {
      v26 = v35;
      v27 = 0;
      do
      {
        FillAddressEntry(
          *v5,
          0,
          (__int64)v22 + (unsigned int)(80 * v26++) + 8,
          *(_QWORD *)((char *)v34 + v24) + v27 * v25,
          *(_QWORD *)((char *)&v34[-1] + v24) + 28 * v27,
          (int *)(8 * v27 + *(_QWORD *)((char *)&v32 + v24)),
          (_DWORD *)(8 * v27 + *(_QWORD *)((char *)&v31 + v24)));
        ++v27;
      }
      while ( v27 < *v23 );
      v35 = v26;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v34 + v24),
      *(_QWORD *)((char *)&v34[-1] + v24),
      *(_QWORD *)((char *)&v32 + v24),
      *(_QWORD *)((char *)&v31 + v24));
    ++v5;
    ++v23;
    v24 += 8LL;
    --v30;
  }
  while ( v30 );
  *v22 = v35;
  *a4 = v22;
  return 0LL;
}
