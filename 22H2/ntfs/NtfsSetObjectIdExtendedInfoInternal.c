/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023381C (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C0104404 (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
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
    v8 = 3475693LL;
    goto LABEL_11;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v10 = *(_QWORD *)(a2 + 320);
  if ( v10 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v11 = *(_QWORD *)(a2 + 320);
    v12 = *(struct _ERESOURCE **)(v11 + 136);
    if ( *(_QWORD *)(v11 + 24) )
    {
      ExReleaseResourceLite(v12);
      v7 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475749LL;
LABEL_11:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    ExReleaseResourceLite(v12);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v13, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
