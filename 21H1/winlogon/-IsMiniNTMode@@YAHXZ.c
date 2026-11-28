/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x14007C33C
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400C872C )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_1400C8728 = 1;
      RegCloseKey(hKey);
    }
    dword_1400C872C = 1;
  }
  return (unsigned int)dword_1400C8728;
}
