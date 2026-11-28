/*
 * XREFs of NtfsGetObjectIdInternal @ 0x1C013C55C
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectId @ 0x1C01611A0 (NtfsGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0194D04 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023795C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0286080 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C013C70C (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  char v13; // [rsp+50h] [rbp-88h]
  _QWORD v14[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v14, 0, 0x58uLL);
  v13 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 == a2 + 64 || (*(_DWORD *)(v9 + 344) & 0x10000) == 0 )
    {
      v13 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        if ( *(_DWORD *)(v14[0] + 16LL) == 16 )
        {
          *a4 = *(_OWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL));
          if ( a3 )
            ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
          goto LABEL_15;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 96) + 4700LL) |= 1u;
        ObjectIdExtendedInfo = -1073741566;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474700LL;
          goto LABEL_14;
        }
      }
      else
      {
        ObjectIdExtendedInfo = -1073741072;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3474724LL;
          goto LABEL_14;
        }
      }
    }
    else
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474671LL;
LABEL_14:
        NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
      }
    }
LABEL_15:
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v13 )
      NtfsCleanupAttributeContext(v11, v14);
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3474652LL);
  return 3221225485LL;
}
