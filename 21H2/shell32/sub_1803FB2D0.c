/*
 * XREFs of sub_1803FB2D0 @ 0x1803FB2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

__int64 __fastcall sub_1803FB2D0(__int64 a1, const WCHAR *a2)
{
  int v2; // eax
  int v3; // ecx
  unsigned int v4; // edx
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_18003242C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
         a2,
         0,
         &v6);
  v3 = v6;
  v4 = 0;
  if ( v2 < 0 )
    v3 = 0;
  LOBYTE(v4) = v3 != 0;
  return v4;
}
