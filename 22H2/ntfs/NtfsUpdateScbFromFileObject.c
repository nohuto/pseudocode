/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C000D780
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001A938 (NtfsPostWriteProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C011E73C (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0125F24 (NtfsUpdateAllInformation.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014376C (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  char v13; // r13
  char v14; // r14
  int v15; // eax
  bool v16; // r15
  __int16 v17; // r12
  int v18; // ebp
  __int64 result; // rax
  unsigned int v20; // r10d
  __int64 v21; // r11
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  char v23; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 168);
  v6 = 0LL;
  v22 = 0LL;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v4 + 168) != v7 )
    {
      *(_DWORD *)(v4 + 184) |= 8u;
      *(_QWORD *)(v4 + 168) = v7;
    }
    v8 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v4 + 160) != v8 )
    {
      *(_DWORD *)(v4 + 184) |= 0x40000000u;
      *(_QWORD *)(v4 + 160) = v8;
    }
    v9 = *(_DWORD *)(a1 + 80);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 80);
    if ( (v9 & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v9 = *(_DWORD *)(a1 + 80);
    }
  }
  v10 = v9 & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v10;
  if ( !a3 || (v10 & 0x4000) != 0 )
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, 0LL);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 32);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v23 = 1;
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFD8FFFFF);
    }
    v15 = *(_DWORD *)(a1 + 80);
    if ( (v15 & 0x1000) != 0 )
    {
      v14 = 1;
      v16 = 1;
      v13 = 1;
    }
    else
    {
      v16 = (v15 & 0x80000) != 0;
      if ( (v12 & 0x200000) != 0 )
      {
        v14 = 1;
        if ( (v12 & 0x400000) == 0 )
          v23 = 0;
      }
    }
    v17 = *(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL);
    v18 = v12 & 0x100000;
    if ( (v12 & 0x100000) != 0 && (v17 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL) & 1) == 0 && (v12 & 0x2000000) != 0 )
    {
      v6 = &v22;
      v22 = MEMORY[0xFFFFF78000000014];
    }
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, v6);
    if ( v14 )
    {
      if ( v23 )
      {
        result = *(unsigned int *)(v4 + 176);
        if ( (result & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 184) |= 4u;
          *(_DWORD *)(v4 + 176) = result | 0x20;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          *(_DWORD *)(v4 + 4) |= 0x10u;
        }
      }
      if ( (v12 & 0x20) == 0 )
      {
        if ( v18 && (v17 & 4) == 0 )
          *(_QWORD *)(v4 + 144) = v22;
        *(_DWORD *)(v4 + 184) |= 0x80000000;
        *(_DWORD *)(v4 + 4) |= 0x10u;
        result = (unsigned __int8)NtfsStatusDebugFlags;
      }
      if ( v13 )
      {
        result = *(unsigned int *)(a2 + 184);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v12 & 0x10) == 0 )
        {
          if ( v18 && (v17 & 2) == 0 )
            *(_QWORD *)(v4 + 136) = v22;
          *(_DWORD *)(v4 + 184) |= 0x10u;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
        }
      }
    }
    if ( v16 && (v12 & 0x40) == 0 )
    {
      result = (unsigned int)dword_1C0095154;
      if ( (dword_1C0095154 & 1) == 0 )
      {
        result = (v12 & 0x2000000) != 0;
        if ( (((v17 & 1) == 0) & (unsigned __int8)result) != 0 )
        {
          result = v22;
          *(_QWORD *)(v4 + 192) = v22;
        }
        *(_DWORD *)(v4 + 184) |= 0x20000000u;
      }
    }
    *(_DWORD *)(v21 + 80) &= 0xFFF7EFFF;
  }
  if ( v20 )
  {
    result = v20 & *(_DWORD *)(a2 + 184);
    if ( (_DWORD)result != v20 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), v20);
  }
  return result;
}
