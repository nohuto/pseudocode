/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C02658C0
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  PSLIST_ENTRY Scb; // rax
  int v16; // r9d
  __int64 v17; // rbx
  UNICODE_STRING v19; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-88h] BYREF

  v19 = 0LL;
  memset(v20, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v19.MaximumLength = 2 * a4;
  v19.Length = 2 * a4;
  v19.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 128, &v19, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (const void **)&v19, 0, 0LL, 0LL);
    v17 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v17, 0LL, v16);
    NtfsReleaseFcbEx(a1, v10, 0);
    v13 = 0LL;
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
    v14 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v12 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556255LL);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v20);
  if ( v13 )
    NtfsReleaseFcbEx(a1, v13, 0);
  if ( v14 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
  return v12;
}
