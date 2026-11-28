/*
 * XREFs of SHRegCloseUSKey @ 0x180032A60
 * Callers:
 *     SHRegGetUSValueW @ 0x18006CE50 (SHRegGetUSValueW.c)
 *     SHRegGetUSValueA @ 0x18007E3A0 (SHRegGetUSValueA.c)
 *     SHRegSetUSValueW @ 0x1800FA120 (SHRegSetUSValueW.c)
 *     SHRegSetUSValueA @ 0x1800FC740 (SHRegSetUSValueA.c)
 * Callees:
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 */

LSTATUS __stdcall SHRegCloseUSKey(HUSKEY hUSKey)
{
  LSTATUS v1; // ebx
  HKEY v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v1 = 0;
  if ( !hUSKey )
    return 87;
  if ( *(_QWORD *)hUSKey )
  {
    RegCloseKey(*(HKEY *)hUSKey);
    goto LABEL_4;
  }
  if ( !*((_QWORD *)hUSKey + 2) )
    return 87;
LABEL_4:
  v3 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( v3 && v3 != HKEY_CURRENT_USER )
    RegCloseKey(v3);
  v4 = (HKEY)*((_QWORD *)hUSKey + 2);
  if ( v4 )
    RegCloseKey(v4);
  v5 = (HKEY)*((_QWORD *)hUSKey + 3);
  if ( v5 && v5 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v5);
  LocalFree(hUSKey);
  return v1;
}
