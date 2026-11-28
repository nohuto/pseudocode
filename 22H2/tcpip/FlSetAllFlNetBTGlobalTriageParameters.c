/*
 * XREFs of FlSetAllFlNetBTGlobalTriageParameters @ 0x1C01A3E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllFlNetBTGlobalTriageParameters(__int64 a1)
{
  __int64 v1; // r8

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    v1 = **(_QWORD **)(a1 + 16);
  }
  else if ( *(_DWORD *)(a1 + 48) != 3 )
  {
    return 3221225485LL;
  }
  gNetBTGlobalTriageBlock = v1;
  return 0LL;
}
