/*
 * XREFs of _ConnectedIdentityDisabledByRegistry @ 0x1011A7A6
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z @ 0x1011A6DB (-SHGetDefaultConnectedIdentityProvider@@YGJPAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall ConnectedIdentityDisabledByRegistry(int *this)
{
  char v1; // bl
  unsigned int v3; // [esp+0h] [ebp-8h]
  unsigned __int16 v4[2]; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Usercpl",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_100391A4,
          0,
          v4,
          v3,
          *(int **)v4) & 0x80000000) == 0 )
    return *(_DWORD *)v4 != 0;
  return v1;
}
