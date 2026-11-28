/*
 * XREFs of sub_180492AFC @ 0x180492AFC
 * Callers:
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

bool sub_180492AFC()
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)sub_18003242C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
              L"SkipSameDateAndSize",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
