/*
 * XREFs of sub_1804CEBEC @ 0x1804CEBEC
 * Callers:
 *     sub_1804CD190 @ 0x1804CD190 (sub_1804CD190.c)
 *     sub_1804CD298 @ 0x1804CD298 (sub_1804CD298.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1804CEBEC(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 428278548 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
