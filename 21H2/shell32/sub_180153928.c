/*
 * XREFs of sub_180153928 @ 0x180153928
 * Callers:
 *     sub_18015219C @ 0x18015219C (sub_18015219C.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 */

__int64 __fastcall sub_180153928(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax

  v2 = a2;
  if ( a2 > 0x1555555555555555LL )
    sub_180120724();
  v4 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 12LL;
  if ( v4 <= 0x1555555555555555LL - (v4 >> 1) )
  {
    v5 = v4 + (v4 >> 1);
    if ( v5 < v2 )
      v5 = v2;
    v2 = v5;
  }
  if ( *(_QWORD *)a1 )
  {
    sub_180120238(*(void **)a1, 12 * v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return sub_1801538D4((__int64 *)a1, v2);
}
