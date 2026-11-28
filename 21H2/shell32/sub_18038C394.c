/*
 * XREFs of sub_18038C394 @ 0x18038C394
 * Callers:
 *     sub_18038A000 @ 0x18038A000 (sub_18038A000.c)
 *     sub_18038A434 @ 0x18038A434 (sub_18038A434.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18038C394(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427229478 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
