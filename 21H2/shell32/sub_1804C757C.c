/*
 * XREFs of sub_1804C757C @ 0x1804C757C
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_1804C76A0 @ 0x1804C76A0 (sub_1804C76A0.c)
 *     sub_1804C774C @ 0x1804C774C (sub_1804C774C.c)
 */

char __fastcall sub_1804C757C(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)sub_1804C774C() || (unsigned __int8)sub_1804C76A0(a1) )
    return 1;
  return v2;
}
