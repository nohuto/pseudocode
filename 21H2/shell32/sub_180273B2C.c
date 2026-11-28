/*
 * XREFs of sub_180273B2C @ 0x180273B2C
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180276240 @ 0x180276240 (sub_180276240.c)
 *     sub_1803DE4E0 @ 0x1803DE4E0 (sub_1803DE4E0.c)
 *     sub_180514080 @ 0x180514080 (sub_180514080.c)
 *     sub_18059E49C @ 0x18059E49C (sub_18059E49C.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

int __fastcall sub_180273B2C(__int64 a1, int *a2)
{
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  int result; // eax
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  sub_18007A4D0(a1, &nNumerator, &v8);
  v3 = MulDiv(*a2, nNumerator, 96);
  v4 = v8;
  v5 = a2[1];
  *a2 = v3;
  result = MulDiv(v5, v4, 96);
  a2[1] = result;
  return result;
}
