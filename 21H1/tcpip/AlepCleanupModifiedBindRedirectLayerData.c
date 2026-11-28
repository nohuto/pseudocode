/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x1C0131A2C
 * Callers:
 *     AleInspectBindRequest @ 0x1C006523C (AleInspectBindRequest.c)
 *     AleInspectBindRequestComplete @ 0x1C012FF90 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x1C01321A0 (AlepFreeCloneBindRedirectLayerData.c)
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
