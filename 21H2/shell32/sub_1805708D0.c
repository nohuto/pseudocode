/*
 * XREFs of sub_1805708D0 @ 0x1805708D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

__int64 __fastcall sub_1805708D0(__int64 a1, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    LOBYTE(v2) = (unsigned int)sub_18056DF04(a1, a2, 0x10000000u, 0LL, 0LL) == 0;
  return v2;
}
