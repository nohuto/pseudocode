/*
 * XREFs of sub_1804BA888 @ 0x1804BA888
 * Callers:
 *     sub_1804BA7E0 @ 0x1804BA7E0 (sub_1804BA7E0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1804BA888(LPCWSTR lpRootPathName, __int64 a2)
{
  DWORD result; // eax

  result = GetFileAttributesW(lpRootPathName);
  *(_DWORD *)a2 = result;
  if ( result != -1 )
  {
    result = GetVolumeInformationW(
               lpRootPathName,
               (LPWSTR)(a2 + 4),
               0x21u,
               (LPDWORD)(a2 + 72),
               (LPDWORD)(a2 + 76),
               (LPDWORD)(a2 + 80),
               (LPWSTR)(a2 + 84),
               0x1Eu);
    *(_DWORD *)(a2 + 144) = result;
    if ( result )
    {
      result = GetTickCount();
      *(_DWORD *)(a2 + 148) = result;
    }
  }
  return result;
}
