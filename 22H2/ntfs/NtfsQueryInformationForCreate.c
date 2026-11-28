/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C00EA600
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryStatInfo @ 0x1C00EA770 (NtfsQueryStatInfo.c)
 *     NtfsLookupEasOnFile @ 0x1C010D1E0 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaSimpleScan @ 0x1C015D90C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryStatLxInfo @ 0x1C020D600 (NtfsQueryStatLxInfo.c)
 */

void __fastcall NtfsQueryInformationForCreate(int a1, __int64 a2, __int64 a3)
{
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // edx
  int v8; // eax
  int StatLxInfo; // eax
  int v10; // esi
  PVOID PoolWithTag; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // [rsp+50h] [rbp-168h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-160h] BYREF
  _QWORD v16[12]; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v17[10]; // [rsp+D0h] [rbp-E8h] BYREF
  char v18; // [rsp+120h] [rbp-98h] BYREF
  _QWORD v19[17]; // [rsp+130h] [rbp-88h] BYREF
  __int64 v20; // [rsp+1C8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+1D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+1D8h] [rbp+20h] BYREF

  v20 = a2;
  v5 = *(char **)(a3 + 208);
  v15[1] = v5;
  v6 = *(_DWORD *)(a3 + 204);
  if ( v6 < 0x10 )
    return;
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v16, 0, sizeof(v16));
    LODWORD(v20) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    StatLxInfo = NtfsQueryStatLxInfo(
                   a1,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   (__int64)v16,
                   (__int64)&v20,
                   0LL);
    if ( StatLxInfo < 0 )
    {
      if ( StatLxInfo == -1073741275 )
      {
        *((_DWORD *)v5 + 3) |= 2u;
        goto LABEL_3;
      }
    }
    else
    {
      if ( (*(_DWORD *)v5 & 1) != 0 && v6 >= 0x58 )
      {
        *((_DWORD *)v5 + 1) |= 1u;
        *((_QWORD *)v5 + 2) = v16[0];
        *((_QWORD *)v5 + 3) = v16[1];
        *((_QWORD *)v5 + 4) = v16[2];
        *((_QWORD *)v5 + 5) = v16[3];
        *((_QWORD *)v5 + 6) = v16[4];
        *((_QWORD *)v5 + 7) = v16[5];
        *((_QWORD *)v5 + 8) = v16[6];
        *((_QWORD *)v5 + 9) = v16[7];
        *((_DWORD *)v5 + 20) = v16[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v16[8]);
        *(_QWORD *)(v5 + 92) = v16[9];
        *(_QWORD *)(v5 + 100) = v16[10];
        *(_QWORD *)(v5 + 108) = v16[11];
        goto LABEL_3;
      }
    }
    *((_DWORD *)v5 + 2) |= 2u;
  }
LABEL_3:
  LOBYTE(v7) = *(_DWORD *)v5;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_DWORD *)v5 + 1);
    if ( (v8 & 1) == 0 )
    {
      *((_DWORD *)v5 + 1) = v8 | 1;
      if ( v6 < 0x58 )
      {
        *((_DWORD *)v5 + 2) |= 1u;
      }
      else
      {
        memset(v17, 0, 0x48uLL);
        LODWORD(v21) = 72;
        NtfsQueryStatInfo(
          a1,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
          0,
          *(_QWORD *)(a3 + 104),
          v17,
          (__int64)&v21,
          0LL,
          0);
        *((_QWORD *)v5 + 2) = v17[0];
        *((_QWORD *)v5 + 3) = v17[1];
        *((_QWORD *)v5 + 4) = v17[2];
        *((_QWORD *)v5 + 5) = v17[3];
        *((_QWORD *)v5 + 6) = v17[4];
        *((_QWORD *)v5 + 7) = v17[5];
        *((_QWORD *)v5 + 8) = v17[6];
        *((_QWORD *)v5 + 9) = v17[7];
        *((_DWORD *)v5 + 20) = v17[8];
        v7 = *(_DWORD *)v5;
      }
    }
  }
  if ( (v7 & 4) != 0 )
  {
    *((_DWORD *)v5 + 1) |= 4u;
    if ( v6 < 0x88 )
    {
      *((_DWORD *)v5 + 2) |= 4u;
    }
    else
    {
      v15[0] = 0LL;
      Bcb = 0LL;
      v14 = 0LL;
      v10 = 0;
      memset(v19, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupEasOnFile(
                              a1,
                              *(_QWORD *)(a3 + 96),
                              (unsigned int)v19,
                              (unsigned int)&v14,
                              (__int64)v15,
                              (__int64)&Bcb) )
      {
        v12 = v14;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v14 + 4), 0x4145744Eu);
        *((_QWORD *)v5 + 16) = PoolWithTag;
        if ( PoolWithTag )
        {
          v13 = *(_DWORD *)(v12 + 4);
          *((_DWORD *)v5 + 30) = v13;
          v10 = *(_OWORD *)NtfsQueryEaSimpleScan((unsigned int)&v18, 0, v15[0], v12, (__int64)PoolWithTag, v13, 0, 0);
        }
        else
        {
          v10 = -1073741670;
        }
      }
      else
      {
        *((_DWORD *)v5 + 3) |= 4u;
      }
      if ( v10 < 0 )
      {
        PoolWithTag = (PVOID)*((_QWORD *)v5 + 16);
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          *((_QWORD *)v5 + 16) = 0LL;
        }
        *((_DWORD *)v5 + 30) = 0;
        *((_DWORD *)v5 + 2) |= 4u;
      }
      NtfsCleanupAttributeContext((__int64)PoolWithTag, v19);
      if ( Bcb )
        CcUnpinData(Bcb);
    }
  }
  FsRtlAcknowledgeEcp(v5);
}
