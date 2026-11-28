/*
 * XREFs of sub_1800644C8 @ 0x1800644C8
 * Callers:
 *     sub_180064304 @ 0x180064304 (sub_180064304.c)
 * Callees:
 *     <none>
 */

_BOOL8 sub_1800644C8()
{
  return DdeNameService(idInst, hsz1, 0LL, 1u) && DdeNameService(idInst, qword_1807026F8, 0LL, 1u);
}
