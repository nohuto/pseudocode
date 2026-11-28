/*
 * XREFs of sub_1804B5A78 @ 0x1804B5A78
 * Callers:
 *     sub_1804B5850 @ 0x1804B5850 (sub_1804B5850.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804B5980 @ 0x1804B5980 (sub_1804B5980.c)
 */

__int64 __fastcall sub_1804B5A78(__int64 a1, __int64 a2)
{
  int *v2; // r8
  __int64 result; // rax
  int v6; // ebx
  int i; // edi
  __int64 v8; // rax

  v2 = *(int **)(a1 + 8);
  result = 0LL;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  for ( i = 0; i < v6; ++i )
  {
    if ( (int)result < 0 )
      break;
    v8 = sub_180049680(*(int **)(a1 + 8), i);
    result = sub_1804B5980(v8, a2);
  }
  return result;
}
