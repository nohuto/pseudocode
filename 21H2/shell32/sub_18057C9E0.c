/*
 * XREFs of sub_18057C9E0 @ 0x18057C9E0
 * Callers:
 *     sub_1802BB430 @ 0x1802BB430 (sub_1802BB430.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_18057C9E0(__int64 a1)
{
  if ( a1 )
    return *(unsigned int *)(a1 + 16) * (unsigned __int64)*(unsigned int *)(a1 + 20) + 32;
  else
    return 0LL;
}
