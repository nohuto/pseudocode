/*
 * XREFs of sub_180045840 @ 0x180045840
 * Callers:
 *     sub_180045770 @ 0x180045770 (sub_180045770.c)
 *     sub_18015D7E0 @ 0x18015D7E0 (sub_18015D7E0.c)
 *     sub_18015D7F0 @ 0x18015D7F0 (sub_18015D7F0.c)
 *     sub_18015D800 @ 0x18015D800 (sub_18015D800.c)
 *     sub_18015D810 @ 0x18015D810 (sub_18015D810.c)
 *     sub_18015D820 @ 0x18015D820 (sub_18015D820.c)
 *     sub_18015D830 @ 0x18015D830 (sub_18015D830.c)
 *     sub_18015D840 @ 0x18015D840 (sub_18015D840.c)
 *     sub_18015D850 @ 0x18015D850 (sub_18015D850.c)
 *     sub_18015D860 @ 0x18015D860 (sub_18015D860.c)
 *     sub_18015D870 @ 0x18015D870 (sub_18015D870.c)
 *     sub_18015D880 @ 0x18015D880 (sub_18015D880.c)
 *     sub_18015D890 @ 0x18015D890 (sub_18015D890.c)
 *     sub_18015D8A0 @ 0x18015D8A0 (sub_18015D8A0.c)
 *     sub_18015D8B0 @ 0x18015D8B0 (sub_18015D8B0.c)
 *     sub_18015D8C0 @ 0x18015D8C0 (sub_18015D8C0.c)
 *     sub_18015D8D0 @ 0x18015D8D0 (sub_18015D8D0.c)
 *     sub_18044D76C @ 0x18044D76C (sub_18044D76C.c)
 * Callees:
 *     sub_18044D6A0 @ 0x18044D6A0 (sub_18044D6A0.c)
 */

__int64 __fastcall sub_180045840(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 36);
  if ( !v1 && a1 )
    sub_18044D6A0((LPVOID)a1);
  return v1;
}
