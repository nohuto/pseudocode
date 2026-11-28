/*
 * XREFs of WTGetSignatureInfo @ 0x180132190
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall WTGetSignatureInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, _QWORD *a5, _QWORD *a6)
{
  unsigned int v6; // ebx

  v6 = *a4;
  memset_0(a4, 0, *a4);
  *a4 = v6;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  return 2147942527LL;
}
