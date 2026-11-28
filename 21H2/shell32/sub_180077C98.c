/*
 * XREFs of sub_180077C98 @ 0x180077C98
 * Callers:
 *     sub_180077C70 @ 0x180077C70 (sub_180077C70.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1800C4888 @ 0x1800C4888 (sub_1800C4888.c)
 *     sub_180150FB0 @ 0x180150FB0 (sub_180150FB0.c)
 *     sub_1805417BC @ 0x1805417BC (sub_1805417BC.c)
 */

bool __fastcall sub_180077C98(int a1)
{
  char v1; // bl
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = a1;
  v1 = 0;
  if ( !GetSystemMetrics(8195)
    && !GetSystemMetrics(8196)
    && (int)sub_180150FB0(&v4, &v3) >= 0
    && v4 == 1
    && (_BYTE)v3
    && (int)sub_18003242C(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
              L"ConvertibleSlateModeChanged",
              0,
              &v3) >= 0
    && v3
    && (unsigned __int8)sub_1805417BC(&unk_180704628) )
  {
    return (unsigned int)sub_1800C4888(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"FileExplorerInTouchImprovement") == 1;
  }
  return v1;
}
