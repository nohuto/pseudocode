/*
 * XREFs of sub_18012EA8C @ 0x18012EA8C
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_18012A388 @ 0x18012A388 (sub_18012A388.c)
 *     sub_18012A7E4 @ 0x18012A7E4 (sub_18012A7E4.c)
 */

char __fastcall sub_18012EA8C(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_18012A388(a1, &v4);
  v2 = v4 & 1;
  sub_18012A7E4(a1, v4 & 1, 3u);
  return v2;
}
