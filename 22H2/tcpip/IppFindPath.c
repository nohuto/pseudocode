/*
 * XREFs of IppFindPath @ 0x1C00A368C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01545C8 (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C018AEC0 (Ipv4GetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018B8B8 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C01948D0 (Ipv6GetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0195258 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C005C9C4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C005D830 (RtlReleaseScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C005D864 (IppFindPathUnderLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v6; // rax
  unsigned int v11; // edi
  unsigned int v12; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathUnderLock; // rbx
  KIRQL v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v16 = 0;
  v15 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768), &v16, &v15);
  PathUnderLock = IppFindPathUnderLock(a1, v12, a3, a4, a5, a6, v11);
  RtlReleaseScalableReadLock(a1 + 768, v16, v15);
  if ( a2 )
    *a2 = v12;
  return PathUnderLock;
}
