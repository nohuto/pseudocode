/*
 * XREFs of _GetDefaultIconImageName@8 @ 0x69A1221D
 * Callers:
 *     _PutIconsInList@4 @ 0x69A127CB (_PutIconsInList@4.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __thiscall GetDefaultIconImageName(LPWSTR pszBuf)
{
  HRESULT result; // eax
  _BYTE v3[12]; // [esp-4h] [ebp-218h]
  STRSAFE_LPCWSTR Filename[130]; // [esp+8h] [ebp-20Ch] BYREF

  *(_DWORD *)v3 = 520;
  memset(Filename, 0, *(size_t *)v3);
  GetModuleFileNameW(g_hinst, (LPWSTR)Filename, 0x104u);
  result = PathUnExpandEnvStringsW((LPCWSTR)Filename, pszBuf, 0x104u);
  if ( !result )
    return StringCchCopyW((STRSAFE_LPWSTR)Filename, *(size_t *)&v3[4], Filename[0]);
  return result;
}
