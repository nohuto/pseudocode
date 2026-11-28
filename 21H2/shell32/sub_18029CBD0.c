/*
 * XREFs of sub_18029CBD0 @ 0x18029CBD0
 * Callers:
 *     sub_18029DC78 @ 0x18029DC78 (sub_18029DC78.c)
 * Callees:
 *     sub_18029CB64 @ 0x18029CB64 (sub_18029CB64.c)
 *     sub_18029CCCC @ 0x18029CCCC (sub_18029CCCC.c)
 */

char __fastcall sub_18029CBD0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)sub_18029CB64(a2) || (unsigned __int8)sub_18029CCCC(v3, a2) )
    return 1;
  return v4;
}
