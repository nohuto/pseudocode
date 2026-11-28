/*
 * XREFs of EQoSTryReferencePolicyOwner @ 0x1C00A9404
 * Callers:
 *     EQoSLookupPolicyOwner @ 0x1C0143638 (EQoSLookupPolicyOwner.c)
 *     EQoSpLookupAppName @ 0x1C0144B98 (EQoSpLookupAppName.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSTryReferencePolicyOwner(__int64 a1)
{
  signed __int32 v1; // eax

  while ( 1 )
  {
    v1 = *(_DWORD *)(a1 + 16);
    if ( v1 <= 0 )
      break;
    if ( v1 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16), v1 + 1, v1) )
      return 1;
  }
  return 0;
}
