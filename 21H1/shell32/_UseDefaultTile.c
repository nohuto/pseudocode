/*
 * XREFs of _UseDefaultTile @ 0x69CAFA90
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

int UseDefaultTile()
{
  unsigned int v1; // [esp+0h] [ebp-Ch]
  unsigned int v2; // [esp+0h] [ebp-Ch]
  int *v3; // [esp+4h] [ebp-8h]
  int *v4; // [esp+4h] [ebp-8h]
  unsigned __int16 v5[2]; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)v5 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_69899CC0,
          0,
          v5,
          v1,
          v3) & 0x80000000) != 0 )
    SHRegGetBOOLWithREGSAM(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      HKEY_CURRENT_USER,
      (const WCHAR *)&stru_69899CC0,
      0,
      v5,
      v2,
      v4);
  return *(_DWORD *)v5;
}
