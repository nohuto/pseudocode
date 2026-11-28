/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C023795C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023766C (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C013C55C (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _ERESOURCE *v12; // rcx
  int v13; // [rsp+20h] [rbp-A9h]
  _OWORD v14[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v14, 0, sizeof(v14));
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v14);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags
      || ((ObjectIdInternal - 294) & 0xFFFFFFFA) == 0 && ObjectIdInternal != 295
      || ObjectIdInternal >= 0xFFFFFFED
      || ObjectIdInternal == -1073741608
      || ObjectIdInternal == -1073741802
      || ObjectIdInternal + 2147483643 <= 1
      || ObjectIdInternal == 259 )
    {
      return v7;
    }
    v8 = 3475726LL;
    goto LABEL_11;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v10 = *(_QWORD *)(a2 + 328);
  if ( v10 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v11 = *(_QWORD *)(a2 + 328);
    v12 = *(struct _ERESOURCE **)(v11 + 136);
    if ( *(_QWORD *)(v11 + 24) )
    {
      ExReleaseResourceLite(v12);
      v7 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475782LL;
LABEL_11:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    ExReleaseResourceLite(v12);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  LOBYTE(v13) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v13, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
