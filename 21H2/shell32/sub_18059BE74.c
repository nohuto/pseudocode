/*
 * XREFs of sub_18059BE74 @ 0x18059BE74
 * Callers:
 *     sub_18059B934 @ 0x18059B934 (sub_18059B934.c)
 *     sub_18059BEB8 @ 0x18059BEB8 (sub_18059BEB8.c)
 * Callees:
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 */

int __fastcall sub_18059BE74(int a1, int a2, int a3)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  if ( a3 == 1 )
  {
    sub_18007A460(0LL, &v5, 0LL);
    a1 = v5;
  }
  return MulDiv(a1, a2, 96);
}
