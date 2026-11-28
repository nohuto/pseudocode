/*
 * XREFs of sub_18052CD08 @ 0x18052CD08
 * Callers:
 *     sub_18052DDC8 @ 0x18052DDC8 (sub_18052DDC8.c)
 * Callees:
 *     sub_18052CCC4 @ 0x18052CCC4 (sub_18052CCC4.c)
 */

unsigned __int64 __fastcall sub_18052CD08(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0LL;
  v5 = 0;
  if ( (int)sub_18052CCC4(v2, (int *)&v5) >= 0 )
    return (a1 + v5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
  return v3;
}
