/*
 * XREFs of sub_180037278 @ 0x180037278
 * Callers:
 *     sub_1800370C4 @ 0x1800370C4 (sub_1800370C4.c)
 *     sub_1800370F0 @ 0x1800370F0 (sub_1800370F0.c)
 *     sub_1804F5C40 @ 0x1804F5C40 (sub_1804F5C40.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180501980 @ 0x180501980 (sub_180501980.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

bool sub_180037278()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v0 = sub_18003242C(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, &v3);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 != 0;
  return v1;
}
