/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C013DB58
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0120900 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtOfsAddRecords @ 0x1C013D92C (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1C013E730 (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  _QWORD v16[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v17[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2037385LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2037385LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      v11 = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        v11 = v9 + 0x80000;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v11 + v10 + 0x40000);
      v12 = v9 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8 + 0x40000, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8, v12, 0LL);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16),
        *(unsigned int *)(a2 + 24),
        a2 + 8);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(unsigned int *)(a2 + 24),
        a2 + 8);
      v16[0] = 4LL;
      v16[1] = a2 + 12;
      v16[2] = 20LL;
      v16[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 112LL), v13, (__int64)v16);
      v17[0] = 8LL;
      v17[1] = a2 + 8;
      v17[2] = 20LL;
      v17[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL), v14, (__int64)v17);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL), 0);
  return *v5;
}
