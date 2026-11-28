/*
 * XREFs of sub_180081E88 @ 0x180081E88
 * Callers:
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180081E88(__int64 a1)
{
  unsigned int v1; // eax
  _DWORD *v2; // rdx

  if ( (*(_DWORD *)(a1 + 800) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)(a1 + 816);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( v1 < 2 );
  }
  return sub_180083CBC(a1);
}
