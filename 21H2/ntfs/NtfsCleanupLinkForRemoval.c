/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C0135AB0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 */

_UNKNOWN **__fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _UNKNOWN **result; // rax
  __int64 *v5; // rsi
  __int64 *i; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  if ( a4 )
  {
    result = &retaddr;
    v5 = (__int64 *)(a2 + 48);
    for ( i = *(__int64 **)(a2 + 48); i != v5; i = (__int64 *)*i )
    {
      if ( *(i - 4) == a3 )
        NtfsRemovePrefix(a1, (__int64)(i - 7));
      result = (_UNKNOWN **)*((unsigned int *)i - 13);
      if ( ((unsigned __int8)result & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(i - 1) + 96) + 4976LL), *((_DWORD *)i + 32), (__int64)(i - 7));
        *((_DWORD *)i + 32) = 0;
        result = (_UNKNOWN **)*((unsigned int *)i - 13);
        if ( ((unsigned __int8)result & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)i - 13, 0xFFFFFFDF);
      }
    }
  }
  return result;
}
