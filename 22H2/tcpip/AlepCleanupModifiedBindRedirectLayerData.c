/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C012FF6C
 * Callers:
 *     AleInspectBindRequest @ 0x1C005682C (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C012E4E0 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C01306E0 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      result = AlepFreeCloneBindRedirectLayerData(a1, &v2);
      a1 = v2;
    }
    while ( v2 );
  }
  return result;
}
