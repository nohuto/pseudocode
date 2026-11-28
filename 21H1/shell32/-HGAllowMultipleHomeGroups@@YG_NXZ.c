/*
 * XREFs of ?HGAllowMultipleHomeGroups@@YG_NXZ @ 0x69CED76F
 * Callers:
 *     ?GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z @ 0x69CED6FC (-GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall HGAllowMultipleHomeGroups(void *this)
{
  int v1; // eax
  unsigned __int16 v3[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  *(_DWORD *)v3 = this;
  v1 = dword_69D47E9C;
  if ( !dword_69D47E9C )
  {
    SHRegGetBOOLWithREGSAM(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)&stru_6989E1A0,
      0,
      v3,
      0,
      savedregs);
    v1 = (*(_DWORD *)v3 == 0) + 1;
    dword_69D47E9C = v1;
  }
  return v1 == 1;
}
