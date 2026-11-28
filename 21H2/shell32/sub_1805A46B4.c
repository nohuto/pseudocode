/*
 * XREFs of sub_1805A46B4 @ 0x1805A46B4
 * Callers:
 *     sub_1805A22EC @ 0x1805A22EC (sub_1805A22EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A46B4(__int64 a1, __int64 a2)
{
  int v3; // eax
  char v4; // dl

  v3 = o_wcstol(a2, 0LL, 16LL);
  if ( (unsigned int)(v3 - 59136) > 0xF24 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    *(_WORD *)(a1 + 4) = v3;
  }
  return v4 == 0 ? 0x8000000B : 0;
}
