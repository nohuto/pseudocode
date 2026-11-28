/*
 * XREFs of CalculateMultiStringLength @ 0x1C0013C38
 * Callers:
 *     AppendPdoIdsReverse @ 0x1C000E294 (AppendPdoIdsReverse.c)
 *     AppendPdoIds @ 0x1C002B2E4 (AppendPdoIds.c)
 * Callees:
 *     WStrLen @ 0x1C0007110 (WStrLen.c)
 */

__int64 __fastcall CalculateMultiStringLength(_WORD *a1)
{
  _WORD *v1; // rdx
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int16 v6; // r9

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    do
    {
      v3 = (unsigned int)WStrLen(v1) + 1;
      v2 = v3 + v4;
      v1 = (_WORD *)(v5 + 2 * v3);
    }
    while ( *v1 != v6 );
  }
  return v2;
}
