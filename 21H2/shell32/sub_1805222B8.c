/*
 * XREFs of sub_1805222B8 @ 0x1805222B8
 * Callers:
 *     sub_1805221C0 @ 0x1805221C0 (sub_1805221C0.c)
 *     sub_180522698 @ 0x180522698 (sub_180522698.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1805220F4 @ 0x1805220F4 (sub_1805220F4.c)
 *     sub_180522378 @ 0x180522378 (sub_180522378.c)
 */

__int64 __fastcall sub_1805222B8(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
  v4 = (volatile signed __int32 **)(a1 + 304);
  if ( a2[38] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_180522378(v4, a2 + 38);
  }
  else if ( sub_1805220F4(v4, (__int64)(a2 + 7)) )
  {
    *(_QWORD *)(a1 + 48) = (*(_QWORD *)(a1 + 304) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 304) != 0LL);
    sub_180522378(a2 + 38, a1 + 304);
    a2[6] = *(_QWORD *)(a1 + 48);
    a2[5] = *(_QWORD *)(a1 + 48) + 40LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
  return a1;
}
