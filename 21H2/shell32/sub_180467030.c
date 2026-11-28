/*
 * XREFs of sub_180467030 @ 0x180467030
 * Callers:
 *     sub_18015DA80 @ 0x18015DA80 (sub_18015DA80.c)
 *     sub_18015DA90 @ 0x18015DA90 (sub_18015DA90.c)
 *     sub_18015DAA0 @ 0x18015DAA0 (sub_18015DAA0.c)
 *     sub_18015DAB0 @ 0x18015DAB0 (sub_18015DAB0.c)
 *     sub_18015DAC0 @ 0x18015DAC0 (sub_18015DAC0.c)
 *     sub_18015DAD0 @ 0x18015DAD0 (sub_18015DAD0.c)
 *     sub_18015DAE0 @ 0x18015DAE0 (sub_18015DAE0.c)
 *     sub_18046D8A4 @ 0x18046D8A4 (sub_18046D8A4.c)
 * Callees:
 *     sub_180462C10 @ 0x180462C10 (sub_180462C10.c)
 */

__int64 __fastcall sub_180467030(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[16]-- == 1;
  v2 = a1[16];
  if ( v1 )
    sub_180462C10(a1, 1);
  return v2;
}
