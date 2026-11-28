/*
 * XREFs of sub_180020300 @ 0x180020300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002033C @ 0x18002033C (sub_18002033C.c)
 *     sub_180022058 @ 0x180022058 (sub_180022058.c)
 */

__int64 __fastcall sub_180020300(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 232;
  if ( (int)sub_180022058(a1 - 232, &v3) >= 0 && !v3 )
    sub_18002033C(v1);
  return 0LL;
}
