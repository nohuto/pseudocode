/*
 * XREFs of sub_18025F5C8 @ 0x18025F5C8
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall sub_18025F5C8(__int64 a1)
{
  ATOM v2; // cx
  ATOM result; // ax
  ATOM v4; // cx

  v2 = *(_WORD *)a1;
  if ( v2 )
  {
    result = GlobalDeleteAtom(v2);
    *(_WORD *)a1 = 0;
  }
  v4 = *(_WORD *)(a1 + 2);
  if ( v4 )
  {
    result = GlobalDeleteAtom(v4);
    *(_WORD *)(a1 + 2) = 0;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}
