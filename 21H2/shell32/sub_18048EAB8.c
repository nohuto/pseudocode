/*
 * XREFs of sub_18048EAB8 @ 0x18048EAB8
 * Callers:
 *     sub_18048B780 @ 0x18048B780 (sub_18048B780.c)
 *     sub_18048E558 @ 0x18048E558 (sub_18048E558.c)
 * Callees:
 *     sub_18048EB04 @ 0x18048EB04 (sub_18048EB04.c)
 */

void __fastcall sub_18048EAB8(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // r11

  if ( a2 < *(_DWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)a1 )
    {
      v5 = sub_18048EB04(*(unsigned int *)(*(_QWORD *)a1 + 12LL * a2), a3, a4, a5);
      *(_DWORD *)(v7 + 4 * v6) = v5;
    }
  }
}
