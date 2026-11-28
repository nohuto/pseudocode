/*
 * XREFs of NtOfsFindRecord @ 0x1C01125A4
 * Callers:
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0112A18 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C013C70C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0194E88 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C0207CEC (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C023B144 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C023BC70 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023DAA4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C024CEDC (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C024D204 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00E0B54 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 *v12; // rdx
  bool v13; // r10
  char v14; // r13
  char v15; // al
  bool v16; // zf
  unsigned __int16 *v17; // rdx
  int v18; // eax
  unsigned __int64 v19; // r9
  unsigned __int16 *v20; // r8
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 *v24; // rax
  int v25; // [rsp+20h] [rbp-218h]
  bool v26; // [rsp+52h] [rbp-1E6h]
  __int64 v28; // [rsp+60h] [rbp-1D8h]
  __int64 v29[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = a5;
  v11 = 0;
  memset(v29, 0, sizeof(v29));
  v29[12] = (__int64)&v29[14];
  LOWORD(v29[41]) = 3;
  v12 = &v29[22];
  v29[38] = (__int64)&v29[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    v29[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, (LARGE_INTEGER)a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v29[22]);
    if ( *(_QWORD *)(a6 + 8) == v29[27] )
      v29[25] = v29[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1);
    v12 = (__int64 *)v29[38];
  }
  v13 = v29[22] != 0;
  v26 = v29[22] != 0;
  if ( v29[22] )
  {
LABEL_22:
    v20 = (unsigned __int16 *)v12[3];
    v21 = *v20;
    if ( (unsigned __int16)v21 < 0x10u
      || (v22 = v20[4], v21 + (unsigned int)v20[1] > (unsigned int)v22)
      || (unsigned __int64)v20[5] + 16 > v22 )
    {
      v24 = v29;
      if ( v13 )
        v24 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, v25, a2, (__int64)v24, (__int64)v12, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949969LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949969LL);
    }
    if ( v12 == (__int64 *)v29[12] )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v29[2];
      v29[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v12[1];
      *(_QWORD *)(v10 + 24) = *v12;
      *v12 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v12 + 6) - *((_DWORD *)v12 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v12[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v12[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v20 + 8;
    *(_DWORD *)a4 = v20[5];
    *(_QWORD *)(a4 + 24) = (char *)v20 + *v20;
    *(_DWORD *)(a4 + 16) = v20[1];
  }
  else
  {
    v14 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v29);
    v28 = *(_QWORD *)(a3 + 16);
    v15 = v28 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, a3, v15, 0, (__int64)v29, v14, 0LL) )
    {
      v16 = v28 == 0;
      if ( v28 )
      {
        v17 = *(unsigned __int16 **)(v29[38] + 24);
        v18 = *v17;
        if ( (unsigned __int16)v18 < 0x10u
          || (v19 = v17[4], v18 + (unsigned int)v17[1] > (unsigned int)v19)
          || (unsigned __int64)v17[5] + 16 > v19 )
        {
          NtfsAttachRepairInfo_IndexOffset((int)a1, v25, a2, (__int64)v29, v29[38], 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949927LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949927LL);
        }
        *(_QWORD *)(a4 + 8) = v17 + 8;
        *(_DWORD *)a4 = v17[5];
        *(_QWORD *)(a4 + 24) = (char *)v17 + *v17;
        *(_DWORD *)(a4 + 16) = v17[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_21:
          v12 = (__int64 *)v29[38];
          v10 = a5;
          v13 = v26;
          goto LABEL_22;
        }
        v14 = 1;
        v16 = v28 == 0;
      }
      v15 = v28 != 0;
      if ( v16 )
        goto LABEL_21;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949897LL);
    v11 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v29);
  return v11;
}
