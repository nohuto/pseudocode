/*
 * XREFs of sub_1800FE7B8 @ 0x1800FE7B8
 * Callers:
 *     sub_1800FE724 @ 0x1800FE724 (sub_1800FE724.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 *     sub_18045E7FC @ 0x18045E7FC (sub_18045E7FC.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_1800FE7B8(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v4; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v4 = sub_180049F60(4);
    *(_QWORD *)(a1 + 72) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
