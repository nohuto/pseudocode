/*
 * XREFs of sub_180502090 @ 0x180502090
 * Callers:
 *     sub_1804F6150 @ 0x1804F6150 (sub_1804F6150.c)
 *     sub_1804F8A68 @ 0x1804F8A68 (sub_1804F8A68.c)
 *     sub_180501C78 @ 0x180501C78 (sub_180501C78.c)
 * Callees:
 *     sub_1805020C0 @ 0x1805020C0 (sub_1805020C0.c)
 */

__int64 __fastcall sub_180502090(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_QWORD *)(a1 + 16);
  v4 = -2147467259;
  if ( v3 )
    return (unsigned __int8)sub_1805020C0(v3, a2, a3) == 0 ? 0x80004005 : 0;
  return v4;
}
