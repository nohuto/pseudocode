/*
 * XREFs of ?QueryNewMaxIcons@@YAHXZ @ 0x1800955F4
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheSave @ 0x1800A8B5C (IconCacheSave.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x180095694 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 */

__int64 QueryNewMaxIcons(void)
{
  HKEY v0; // rax
  unsigned int v1; // esi
  HKEY v2; // rdi
  __int32 RegInt; // ebx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( !v0 || (RegInt = GetRegInt(v0, L"Max Cached Icons", 500), RegCloseKey(v2), RegInt < 100) )
    RegInt = 100;
  if ( RegInt > 0xFFFF )
    RegInt = 0xFFFF;
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), RegInt) != RegInt;
  return v1;
}
