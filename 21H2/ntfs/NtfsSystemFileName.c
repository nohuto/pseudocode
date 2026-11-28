/*
 * XREFs of NtfsSystemFileName @ 0x1C01647D8
 * Callers:
 *     NtfsUnlockSystemFilePages @ 0x1C0016F74 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002E7F0 (NtfsLockSystemFilePages.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0164610 (NtfsBuildInternalAttributeStreamName.c)
 * Callees:
 *     <none>
 */

const __int64 *__fastcall NtfsSystemFileName(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  const __int64 *v3; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 8) <= 0xBu )
  {
    v2 = *(unsigned int *)(a1 + 8);
    v3 = &NtfsSystemFiles;
    return &v3[2 * v2];
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x20100) != 0 && *(_WORD *)(a1 + 34) )
  {
    v2 = *(unsigned __int16 *)(a1 + 34);
    v3 = (const __int64 *)&NtfsSystemFilesEx;
    return &v3[2 * v2];
  }
  return (const __int64 *)v1;
}
