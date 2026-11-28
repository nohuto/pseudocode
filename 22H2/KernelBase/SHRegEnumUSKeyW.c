/*
 * XREFs of SHRegEnumUSKeyW @ 0x1800718B0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18002A3A0 (RegEnumKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180070748 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY *v9; // r14
  DWORD v10; // ebp
  LSTATUS result; // eax

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v9 = (HKEY *)((char *)hUSKey + 16);
  if ( !*(_QWORD *)hUSKey && !*v9 )
    return 87;
  if ( (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v10 = *pcchName;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey,
               (HKEY *)hUSKey + 1,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
      result = RegEnumKeyExW(*(HKEY *)hUSKey, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               v9,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v10;
      return RegEnumKeyExW(*v9, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
