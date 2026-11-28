/*
 * XREFs of sub_180326160 @ 0x180326160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032EDE8 @ 0x18032EDE8 (sub_18032EDE8.c)
 *     sub_180338C44 @ 0x180338C44 (sub_180338C44.c)
 */

__int64 __fastcall sub_180326160(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // ebx

  v2 = a1 - 24;
  v3 = sub_18032EDE8(a1 - 24, a2, a1 + 344);
  if ( v3 >= 0 )
    sub_180338C44(v2, 1LL);
  return (unsigned int)v3;
}
