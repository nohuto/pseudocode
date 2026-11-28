/*
 * XREFs of sub_18007FE08 @ 0x18007FE08
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 * Callees:
 *     sub_18007FFB4 @ 0x18007FFB4 (sub_18007FFB4.c)
 */

__int64 __fastcall sub_18007FE08(__int64 a1, _QWORD *a2, int a3, unsigned int a4)
{
  unsigned int v4; // r11d
  __int64 v6; // rdx
  unsigned int v8; // r10d
  unsigned int i; // r8d

  v4 = a3 - 1;
  v6 = 0LL;
  v8 = 0;
  for ( i = v4; i; --i )
  {
    if ( v8 >= a4 )
      break;
    if ( *(_WORD *)(*a2 + 2LL * i) == 92 && i != v4 )
    {
      ++v8;
      v6 = *a2 + 2LL * i;
    }
  }
  sub_18007FFB4(a1, v6);
  return a1;
}
