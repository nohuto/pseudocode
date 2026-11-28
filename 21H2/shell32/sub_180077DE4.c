/*
 * XREFs of sub_180077DE4 @ 0x180077DE4
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

bool __fastcall sub_180077DE4(__int64 a1)
{
  bool result; // al
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  sub_18003242C(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    &v3);
  result = v3 != 0;
  *(_BYTE *)(a1 + 425) = v3 != 0;
  return result;
}
