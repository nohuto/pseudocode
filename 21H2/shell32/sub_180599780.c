/*
 * XREFs of sub_180599780 @ 0x180599780
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_1805996E4 @ 0x1805996E4 (sub_1805996E4.c)
 */

bool __fastcall sub_180599780(char a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (a1 & 8) == 0 )
    return 0;
  sub_1805996E4(dword_180704650, 1u, a3);
  v3 = sub_18003242C(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
         L"SystemUsesLightTheme",
         0,
         &v6);
  v4 = v6;
  if ( v3 < 0 )
    v4 = 0;
  return v4 == 0;
}
