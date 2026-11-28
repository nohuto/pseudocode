/*
 * XREFs of EQoSCompareNetPolicyPriority @ 0x1C0141028
 * Callers:
 *     EQoSInsertNetPolicyBlock @ 0x1C0141D60 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C022DEA4 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyComparePortRanges @ 0x1C0143B8C (EQoSpPolicyComparePortRanges.c)
 *     EQoSpPolicyComparePrefixLength @ 0x1C0143C44 (EQoSpPolicyComparePrefixLength.c)
 *     EQoSpPolicyCountNonWildcardTuples @ 0x1C0143C98 (EQoSpPolicyCountNonWildcardTuples.c)
 *     EQoSpPolicyDetectConflict @ 0x1C0143D20 (EQoSpPolicyDetectConflict.c)
 *     EQoSCompareProfilePriorities @ 0x1C0148D88 (EQoSCompareProfilePriorities.c)
 */

__int64 __fastcall EQoSCompareNetPolicyPriority(char a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // r11
  __int64 result; // rax
  __int64 v12; // rbp
  unsigned int v13; // esi

  v4 = *(_DWORD *)(a2 + 24);
  *a4 = 0;
  if ( v4 < *(_DWORD *)(a3 + 24) )
    return 2LL;
  if ( v4 > *(_DWORD *)(a3 + 24) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 128) + 20LL) < *(_DWORD *)(*(_QWORD *)(a3 + 128) + 20LL) )
    return 0LL;
  EQoSpPolicyCountNonWildcardTuples(a2);
  v9 = EQoSpPolicyCountNonWildcardTuples(a3);
  if ( v10 > v9 )
    return 0LL;
  if ( v10 < v9 )
    return 2LL;
  result = EQoSpPolicyComparePrefixLength(a2, a3);
  if ( (_DWORD)result == 1 )
  {
    result = EQoSpPolicyComparePortRanges(a2, a3);
    if ( (_DWORD)result == 1 )
    {
      if ( a1 )
      {
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 16LL));
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(a3 + 136) + 16LL));
      }
      v12 = *(_QWORD *)(a3 + 136);
      v13 = EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 136), v12);
      if ( a1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 136) + 24LL));
      }
      if ( v13 == 1 )
        *a4 = EQoSpPolicyDetectConflict(a2, a3);
      return v13;
    }
  }
  return result;
}
