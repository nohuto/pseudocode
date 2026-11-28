/*
 * XREFs of NtfsClearPrefixHashForTree @ 0x1C0252488
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C020D9B4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsGetNextScb @ 0x1C00FE2A8 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 */

_QWORD *__fastcall NtfsClearPrefixHashForTree(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rsi
  unsigned __int16 *v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  v2 = (unsigned __int16 *)a2;
  v4 = (unsigned __int16 *)a2;
  while ( 1 )
  {
    result = NtfsGetNextScb(a1, a2, v4, 0);
    v9 = result;
    if ( !result )
      break;
    if ( *(_WORD *)result != 1796 )
    {
      FsRtlAcquireHeaderMutex(result + 13, result + 18);
      v5 = (_QWORD *)(v9[21] + 48LL);
      if ( (_QWORD *)*v5 != v5 )
      {
        v6 = *v5 - 56LL;
        do
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 96LL) + 4976LL),
              *(_DWORD *)(v6 + 184),
              v6);
            *(_DWORD *)(v6 + 184) = 0;
            if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFDF);
          }
          v7 = *(_QWORD *)(v6 + 56);
          v6 = v7 - 56;
        }
        while ( v7 != v9[21] + 48LL );
      }
      FsRtlReleaseHeaderMutex(v9 + 13, v9 + 18);
    }
    v4 = v2;
    a2 = (__int64)v9;
  }
  return result;
}
