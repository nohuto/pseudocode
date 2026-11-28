/*
 * XREFs of sub_180501FD0 @ 0x180501FD0
 * Callers:
 *     sub_1804F6030 @ 0x1804F6030 (sub_1804F6030.c)
 *     sub_1804F8A68 @ 0x1804F8A68 (sub_1804F8A68.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_180501FD0(__int64 a1, int a2, _WORD *a3)
{
  int **v3; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rax

  v3 = *(int ***)(a1 + 16);
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = sub_180049680(*v3, a2);
    if ( v6 )
      return (unsigned int)sub_180092E30(a3, 128LL, v6 + 1212);
  }
  return v5;
}
