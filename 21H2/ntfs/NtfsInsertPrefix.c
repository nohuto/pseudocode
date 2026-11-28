/*
 * XREFs of NtfsInsertPrefix @ 0x1C0102490
 * Callers:
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 * Callees:
 *     FsLibInsertElementGenericTableAvl @ 0x1C000BB90 (FsLibInsertElementGenericTableAvl.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL) + 344LL, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
  {
    FsLibInsertElementGenericTableAvl(*(_QWORD *)(a2 + 24) + 664LL, v4, (_QWORD *)(a2 + 88), (bool *)&v6);
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
  }
  return ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL) + 344LL, 0LL);
}
