/*
 * XREFs of ?QueryNewMaxIcons@@YGHXZ @ 0x69912C43
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 * Callees:
 *     ?GetRegInt@@YGHPAUHKEY__@@PBGH@Z @ 0x69912CA3 (-GetRegInt@@YGHPAUHKEY__@@PBGH@Z.c)
 */

BOOL __stdcall QueryNewMaxIcons()
{
  HKEY v0; // esi
  __int32 RegInt; // edi
  const unsigned __int16 *v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]

  v0 = (HKEY)SHGetShellKeyEx(2, 0, 0, 131097);
  if ( !v0 || (RegInt = GetRegInt((HKEY)0x1F4, v3, v4), RegCloseKey(v0), RegInt < 100) )
    RegInt = 100;
  if ( RegInt > 0xFFFF )
    RegInt = 0xFFFF;
  return _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), RegInt) != RegInt;
}
