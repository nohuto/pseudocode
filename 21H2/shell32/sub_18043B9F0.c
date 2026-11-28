/*
 * XREFs of sub_18043B9F0 @ 0x18043B9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043BB38 @ 0x18043BB38 (sub_18043BB38.c)
 */

__int64 __fastcall sub_18043B9F0(__int64 a1, unsigned __int8 a2, _DWORD *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    sub_18043BB38(a1 - 320, 4LL);
    *a3 |= 2u;
  }
  return 0LL;
}
