/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C014C140
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C014C050 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C014C9F8 (IppUpdateGlobalRwParameters.c)
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 32) )
    result = IppUpdateGlobalRwParameters(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
