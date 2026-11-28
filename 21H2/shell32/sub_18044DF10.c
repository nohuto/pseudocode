/*
 * XREFs of sub_18044DF10 @ 0x18044DF10
 * Callers:
 *     sub_18044F2D0 @ 0x18044F2D0 (sub_18044F2D0.c)
 * Callees:
 *     sub_1804527E4 @ 0x1804527E4 (sub_1804527E4.c)
 *     sub_1805423C8 @ 0x1805423C8 (sub_1805423C8.c)
 */

__int64 __fastcall sub_18044DF10(__int64 a1)
{
  int v2; // edi
  int v3; // esi

  if ( (*(_DWORD *)(a1 + 816) & 0x200) != 0 )
  {
    v2 = 0;
    v3 = sub_1805423C8(*(_QWORD *)(a1 + 840));
    if ( v3 > 0 )
    {
      do
        sub_1804527E4(a1 - 72, (unsigned int)v2++, 1LL);
      while ( v2 < v3 );
    }
  }
  return 0LL;
}
