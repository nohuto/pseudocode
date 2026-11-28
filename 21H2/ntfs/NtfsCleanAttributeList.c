/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01EF300
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01EF88C (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C004386C (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r14
  int v12; // r9d
  int v13; // r9d
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  int v21; // r9d
  __int64 v22; // rcx
  unsigned __int8 v23; // r8
  unsigned __int64 v24; // r14
  _BYTE *v25; // r9
  __int64 v26; // rcx
  size_t v27; // r8
  void *v28; // r9
  char v29; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v30; // [rsp+58h] [rbp-B0h]
  _QWORD v31[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v31, 0, 0x58uLL);
  v29 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v29 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226471, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D000374A7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226471LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226471LL);
    }
    v7 = v31[8];
    v9 = v31[8];
    v10 = v31[7];
    v11 = v31[8];
  }
  else
  {
    v7 = a3 + *(unsigned int *)(a3 + 4);
    v8 = *(unsigned __int16 *)(a3 + 20);
    v9 = a3 + v8 + *(unsigned int *)(a3 + 16);
    v10 = v8 + a3;
    v11 = v9;
  }
  if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
  {
    if ( v10 >= v11 || v11 > v7 )
      goto LABEL_49;
    v14 = v10;
    v15 = v10;
    v30 = v10;
    while ( v15 < v9 )
    {
      if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
      {
        if ( (unsigned int)(v9 - v14) < 0x1A )
          goto LABEL_49;
        v16 = (unsigned __int16 *)(v30 + 4);
        v17 = *(unsigned __int16 *)(v30 + 4);
        if ( v17 != ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v17 < 0x1Au
          || *(_BYTE *)(v14 + 7) != 26
          || ((2LL * *(unsigned __int8 *)(v14 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v17 )
        {
          goto LABEL_49;
        }
      }
      else
      {
        v16 = (unsigned __int16 *)(v14 + 4);
        v18 = *(unsigned __int16 *)(v14 + 4);
        if ( (unsigned __int16)v18 < 0x1Au
          || *(_BYTE *)(v14 + 7) != 26
          || 2 * (unsigned __int64)*(unsigned __int8 *)(v14 + 6) + 26 > v18 )
        {
          goto LABEL_49;
        }
      }
      v14 += *v16;
      v15 = v14;
      v30 = v14;
    }
    if ( v15 != v9 || *(_DWORD *)v10 != 16 || (v19 = *(unsigned __int16 *)(v10 + 4), v10 + v19 >= v9) )
    {
LABEL_49:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226500, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E000374C4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226500LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226500LL);
    }
  }
  else if ( v10 >= v11
         || v11 > v7
         || *(_DWORD *)v10 != 16
         || (LOWORD(v19) = *(_WORD *)(v10 + 4), v10 + (unsigned __int16)v19 >= v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226519, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E000374D7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226519LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226519LL);
  }
  v20 = (unsigned __int16)v19 + v10;
  do
  {
    if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
    {
      LOWORD(v22) = *(_WORD *)(v20 + 4);
      v23 = *(_BYTE *)(v20 + 7);
    }
    else
    {
      v22 = *(unsigned __int16 *)(v20 + 4);
      if ( (unsigned __int16)v22 < 0x1Au || (v23 = *(_BYTE *)(v20 + 7), v23 != 26) || v20 + v22 > v9 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226540, v21, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F000374ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226540LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226540LL);
      }
    }
    v24 = v20 + (unsigned __int16)v22;
    v25 = (_BYTE *)(v20 + v23 + 2LL * *(unsigned __int8 *)(v20 + 6));
    if ( (unsigned __int64)v25 > v24 || v24 > v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 226557, (_DWORD)v25, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x190000374FDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 226557LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 226557LL);
    }
    if ( !NtfsIsZeroMemory(v25, (unsigned int)(v24 - (_DWORD)v25)) )
    {
      memset(v28, 0, v27);
      *a4 = 1;
    }
    v20 = v24;
  }
  while ( v24 < v9 );
  if ( v29 )
    NtfsCleanupAttributeContext(v26, v31);
}
