/*
 * XREFs of sub_18044C4E4 @ 0x18044C4E4
 * Callers:
 *     sub_18044C544 @ 0x18044C544 (sub_18044C544.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 */

__int64 __fastcall sub_18044C4E4(__int64 a1, __int64 *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rsi

  *a2 = 0LL;
  v3 = -2147024809;
  if ( *(_WORD *)a1 == 4113 )
  {
    v4 = *(unsigned __int16 **)(a1 + 16);
    if ( (unsigned int)sub_18005807C(v4, *(_DWORD *)(a1 + 8)) )
      return (unsigned int)sub_18004BD04(v4, a2);
  }
  return v3;
}
