/*
 * XREFs of sub_180468C74 @ 0x180468C74
 * Callers:
 *     sub_18046ADD8 @ 0x18046ADD8 (sub_18046ADD8.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180467EC0 @ 0x180467EC0 (sub_180467EC0.c)
 *     sub_180469E3C @ 0x180469E3C (sub_180469E3C.c)
 *     sub_18046BE28 @ 0x18046BE28 (sub_18046BE28.c)
 *     sub_18046CBCC @ 0x18046CBCC (sub_18046CBCC.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180468C74(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  int v5; // eax

  sub_180469E3C();
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 0x40000) != 0 && (*(_DWORD *)(a1 + 124) & 0x40000) == 0 )
  {
    v5 = sub_18046CBCC(a2);
    v4 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024637 )
      {
        v4 = 0;
      }
      else if ( v5 == -2147024895 )
      {
        v4 = sub_180467EC0(a1 + 16, *(_QWORD *)(a1 + 208), 0LL, 0x8027002D);
      }
    }
    sub_1800664A4(0LL);
  }
  return v4;
}
