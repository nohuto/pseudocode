/*
 * XREFs of sub_180143F24 @ 0x180143F24
 * Callers:
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 * Callees:
 *     sub_180144CC4 @ 0x180144CC4 (sub_180144CC4.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_1801473B4 @ 0x1801473B4 (sub_1801473B4.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180143F24(__int64 a1, char a2)
{
  __int64 v3; // rbx

  *(_BYTE *)(a1 + 368) = a2;
  v3 = a1 + 32;
  sub_180147390(a1 + 32);
  if ( *(_DWORD *)(a1 + 8) == 4 )
    return sub_18014866C(v3);
  *(_DWORD *)(a1 + 8) = 3;
  sub_18014866C(v3);
  sub_180147390(a1 + 208);
  if ( *(int *)(a1 + 312) < 2 )
    *(_DWORD *)(a1 + 312) = 2;
  sub_1801473B4(a1 + 136);
  sub_18014866C(a1 + 208);
  return sub_180144CC4(a1);
}
