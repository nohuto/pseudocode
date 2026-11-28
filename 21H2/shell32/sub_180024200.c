/*
 * XREFs of sub_180024200 @ 0x180024200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180024178 @ 0x180024178 (sub_180024178.c)
 *     sub_180024248 @ 0x180024248 (sub_180024248.c)
 */

__int64 __fastcall sub_180024200(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 232;
  v2 = 0;
  if ( (int)sub_180024248(a1 - 232, &v4) >= 0 && !v4 )
    return (unsigned int)sub_180024178(v1);
  return v2;
}
