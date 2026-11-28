/*
 * XREFs of ?IsSkyDriveAvailable@@YG_NXZ @ 0x10324F9A
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3 (-_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __stdcall IsSkyDriveAvailable()
{
  bool v0; // bl
  HKEY v1; // eax
  int pvData; // [esp+4h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF
  HKEY hkey; // [esp+Ch] [ebp-4h] BYREF

  hkey = 0;
  v0 = 0;
  if ( (int)SHRegGetCLSIDKey(dword_1008A90C, L"ShellFolder", 1, 1, 1, &hkey) >= 0 )
  {
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0, 0, &pvData, &pcbData) >= 0 )
      v0 = (pvData & 0x100000) == 0;
  }
  v1 = hkey;
  hkey = 0;
  if ( v1 )
    RegCloseKey(v1);
  return v0;
}
