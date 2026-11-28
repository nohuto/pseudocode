/*
 * XREFs of sub_18031D6CC @ 0x18031D6CC
 * Callers:
 *     sub_18031ADCC @ 0x18031ADCC (sub_18031ADCC.c)
 *     sub_18031C30C @ 0x18031C30C (sub_18031C30C.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18031D6CC(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == -1091834368 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
