/*
 * XREFs of _InitWorkDir@12 @ 0x69A16DEB
 * Callers:
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 */

unsigned int __fastcall InitWorkDir(int a1, int a2, int a3)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  unsigned int result; // eax
  size_t v7; // [esp+0h] [ebp-Ch]
  const wchar_t *v8; // [esp+8h] [ebp-4h]

  v4 = *(_DWORD *)(a1 + 580) + 1;
  if ( a3 )
  {
    StringCchCopyW((STRSAFE_LPWSTR)(a1 + 588), v7, v8);
    v5 = lstrlenW((LPCWSTR)(a3 + 1198));
    if ( v5 > 3 && *(_WORD *)(a3 + 2 * v5 + 1196) == 92 )
      *(_WORD *)(a3 + 2 * v5 + 1196) = 0;
    return WideCharToMultiByte(0, 0, (LPCWCH)(a3 + 1198), -1, (LPSTR)(a2 + 162), 64, 0, 0);
  }
  else
  {
    if ( v4 > 0x40 )
      v4 = 64;
    WideCharToMultiByte(0, 0, (LPCWCH)(a1 + 588), v4, (LPSTR)(a2 + 162), 64, 0, 0);
    result = lstrlenA((LPCSTR)(a2 + 162));
    if ( result > 3 && *(_BYTE *)(result + a2 + 161) == 92 )
      *(_BYTE *)(result + a2 + 161) = 0;
  }
  return result;
}
