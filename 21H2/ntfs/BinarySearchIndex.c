/*
 * XREFs of BinarySearchIndex @ 0x1C00E7710
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall BinarySearchIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int *v8; // rdx
  _BYTE *PoolWithTag; // r14
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // r12
  int v15; // esi
  unsigned int v16; // ebx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  int v25; // [rsp+20h] [rbp-4B8h]
  __int64 v26[2]; // [rsp+58h] [rbp-480h] BYREF
  unsigned int *v27; // [rsp+68h] [rbp-470h]
  __int64 v28; // [rsp+70h] [rbp-468h]
  _BYTE Src[1024]; // [rsp+80h] [rbp-458h] BYREF

  v26[0] = a3;
  v28 = a4;
  memset(Src, 0, sizeof(Src));
  v8 = *(unsigned int **)(a4 + 16);
  PoolWithTag = Src;
  v10 = 128;
  v27 = v8;
  v11 = *v8;
  v12 = v8[1];
  v13 = (unsigned __int64)v8 + v11;
  v14 = (char *)v8 + v12;
  if ( (unsigned int)v11 >= (unsigned int)v12 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1317282,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12C001419A2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317282LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317282LL);
  }
  v15 = 0;
  v16 = 0;
  while ( v13 < (unsigned __int64)v14 )
  {
    while ( v16 < v10 )
    {
      *(_QWORD *)&PoolWithTag[8 * v16] = v13;
      v17 = *(unsigned __int16 *)(v13 + 8);
      if ( !(_WORD)v17 )
      {
        if ( PoolWithTag != Src )
          ExFreePoolWithTag(PoolWithTag, 0);
        NtfsAttachRepairInfo_IndexOffset(a1, v25, a2, v26[0], v28, 0LL, v13);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317335LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317335LL);
      }
      ++v16;
      if ( (*(_BYTE *)(v13 + 12) & 2) == 0 )
      {
        v13 += v17;
        if ( v13 < (unsigned __int64)v14 )
          continue;
      }
      goto LABEL_8;
    }
    if ( PoolWithTag != Src )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1317376,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12E00141A00LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317376LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317376LL);
    }
    v10 = v8[2] / (8 * (unsigned __int64)(v8[3] & 1) + 16) + 2;
    if ( v10 <= 0x80 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1317397,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x18300141A15LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1317397LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1317397LL);
    }
    v21 = 8LL * v10;
    if ( v21 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 1317402LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v21, 0x4946744Eu);
    memmove(PoolWithTag, Src, 0x400uLL);
    v8 = v27;
  }
LABEL_8:
  v18 = v16 - 1;
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v26[0] = 0LL;
    if ( v18 )
    {
      do
      {
        v19 = v15 + ((v18 - v15) >> 1);
        v20 = *(_QWORD *)&PoolWithTag[8 * v19];
        v26[1] = v20 + 16;
        LODWORD(v26[0]) = *(unsigned __int16 *)(v20 + 10);
        if ( (*(_BYTE *)(v20 + 12) & 2) != 0
          || (*(unsigned int (__fastcall **)(__int64, __int64 *, _QWORD))(a2 + 648))(a5, v26, *(_QWORD *)(a2 + 656)) != 1 )
        {
          v18 = v15 + ((v18 - v15) >> 1);
        }
        else
        {
          v15 = v19 + 1;
        }
      }
      while ( v15 != v18 );
    }
  }
  else if ( v18 )
  {
    do
    {
      v22 = v15 + ((v18 - v15) >> 1);
      if ( (*(_BYTE *)(*(_QWORD *)&PoolWithTag[8 * v22] + 12LL) & 2) != 0
        || ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 656)))(
             *(_QWORD *)(*(_QWORD *)(a1 + 96) + 784LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 96) + 780LL),
             a5) != 1 )
      {
        v18 = v15 + ((v18 - v15) >> 1);
      }
      else
      {
        v15 = v22 + 1;
      }
    }
    while ( v15 != v18 );
  }
  v23 = *(_QWORD *)&PoolWithTag[8 * v15];
  if ( PoolWithTag != Src )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v23;
}
