/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0181EC4
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005DDCC (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  char v6; // r15
  __int64 v7; // r13
  char v8; // r12
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  WCHAR v11; // ax
  unsigned int i; // esi
  _OWORD *v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  _OWORD *v17; // rax
  char v18; // al
  void *v19; // rcx
  size_t v20; // [rsp+38h] [rbp-D0h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v22; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v23[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+128h] [rbp+20h] BYREF

  Bcb = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v22 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v23, 0, 0x58uLL);
  *(_QWORD *)(a2 + 800) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6F4D744Eu);
  v8 = NtfsLookupInFileRecord(
         a1,
         v7,
         (_DWORD *)(v7 + 8),
         0x80u,
         (PCUNICODE_STRING)&NtfsUpcaseInfoName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v23);
  if ( v8 )
  {
    v24 = 0;
    NtfsMapAttributeValue(a1, v7, &v22, &v24, &Bcb, v23);
    if ( v24 >= 0x20 )
    {
      v9 = v22;
      if ( *(_DWORD *)v22 == v24 )
      {
        v10 = *(_OWORD **)(a2 + 800);
        *v10 = *v22;
        v10[1] = v9[1];
        v4 = 1;
      }
    }
    if ( v23[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v23[2] = Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v14 = *(_QWORD *)(a2 + 800), *(_QWORD *)(v14 + 8) != *(_QWORD *)(a2 + 792)) )
  {
    v11 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a2 + 780) )
      {
        v13 = *(_OWORD **)(a2 + 800);
        *v13 = 0LL;
        v13[1] = 0LL;
        **(_DWORD **)(a2 + 800) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 800) + 8LL) = *(_QWORD *)(a2 + 792);
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = word_1C0095874;
        v14 = *(_QWORD *)(a2 + 800);
        *(_WORD *)(v14 + 30) = word_1C0095876;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 784) + 2LL * i) != RtlUpcaseUnicodeChar(v11) )
        break;
      v11 = i + 1;
    }
    v6 = 0;
    v14 = 0LL;
    v15 = 0;
    while ( NtfsKnownUpcaseInfoArray[8 * (unsigned int)v14] )
    {
      v16 = 8LL * v15;
      if ( *(_QWORD *)(a2 + 792) == *(_QWORD *)&NtfsKnownUpcaseInfoArray[v16 + 2] )
      {
        v17 = *(_OWORD **)(a2 + 800);
        *v17 = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v16];
        v17[1] = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v16 + 4];
        v6 = 1;
        break;
      }
      v14 = (unsigned int)(v14 + 1);
      v15 = v14;
    }
LABEL_14:
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 30LL) = 0;
    v5 = v6;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v7 + 8), 0LL, 0x16300462801LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *((_BYTE *)v23[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v23);
          if ( v23[5] )
          {
            LODWORD(v20) = 0;
            v18 = NtfsLookupExternalAttribute(
                    a1,
                    v7,
                    0x80u,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    v20,
                    (__int64)v23);
          }
          else
          {
            v18 = NtfsLookupInFileRecord(
                    a1,
                    v7,
                    0LL,
                    0x80u,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v23);
          }
        }
        while ( v18 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v23);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v14, v23);
      memset(v23, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        0x80u,
        (const UNICODE_STRING *)&NtfsUpcaseInfoName,
        *(void **)(a2 + 800),
        0x20u,
        0,
        0LL,
        1,
        v23);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v14, v23);
  v19 = *(void **)(a2 + 800);
  if ( v19 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(a2 + 800) = 0LL;
    }
  }
}
