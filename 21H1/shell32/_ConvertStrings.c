/*
 * XREFs of _ConvertStrings @ 0x69A1D038
 * Callers:
 *     ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5 (-Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z.c)
 *     _SHGetNewLinkInfoA@20 @ 0x69A75000 (_SHGetNewLinkInfoA@20.c)
 *     _FindExecutableA@12 @ 0x69AA1A80 (_FindExecutableA@12.c)
 *     _SHBrowseForFolderA@4 @ 0x69ABE930 (_SHBrowseForFolderA@4.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ULongLongToUInt@12 @ 0x6995F56F (_ULongLongToUInt@12.c)
 */

_DWORD *__cdecl ConvertStrings(unsigned int a1)
{
  signed int v1; // eax
  int *v2; // ecx
  unsigned int v3; // ebx
  LPCCH *v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  _DWORD *v8; // esi
  unsigned int v9; // eax
  const CHAR **v10; // ecx
  int v11; // edi
  int v12; // eax
  SIZE_T v14; // [esp-4h] [ebp-1Ch]
  UINT *v15; // [esp+0h] [ebp-18h]
  unsigned int v16; // [esp+0h] [ebp-18h]
  unsigned int *v17; // [esp+4h] [ebp-14h]
  const CHAR **v18; // [esp+Ch] [ebp-Ch]
  const CHAR *lpMultiByteStr; // [esp+10h] [ebp-8h]
  unsigned int uBytes; // [esp+14h] [ebp-4h]

  v1 = ULongLongToUInt(4LL * (a1 - 1), v15);
  if ( v1 < 0 || (v1 = SizeTAdd(4, uBytes, v2, v16, v17), v1 < 0) )
  {
    SetLastError(v1);
    return 0;
  }
  v3 = uBytes;
  v4 = (LPCCH *)&a1;
  v5 = a1;
  v6 = 0;
  do
  {
    if ( *++v4 )
    {
      v7 = MultiByteToWideChar(0, 0, *v4, -1, 0, 0);
      if ( !v7 )
        goto LABEL_18;
      v3 += 2 * v7;
      v5 = a1;
    }
    ++v6;
  }
  while ( v6 < v5 );
  LODWORD(v14) = v3;
  v8 = LocalAlloc(0, v14);
  if ( !v8 )
  {
    SetLastError(0x8007000E);
    return 0;
  }
  v9 = a1;
  v10 = (const CHAR **)&a1;
  v11 = 0;
  while ( 1 )
  {
    v18 = ++v10;
    lpMultiByteStr = *v10;
    if ( *v10 )
      break;
    v8[v11] = 0;
LABEL_15:
    if ( ++v11 >= v9 )
      return v8;
  }
  v8[v11] = (char *)v8 + uBytes;
  v12 = MultiByteToWideChar(0, 0, lpMultiByteStr, -1, (LPWSTR)((char *)v8 + uBytes), (v3 - uBytes) >> 1);
  if ( v12 )
  {
    v10 = v18;
    uBytes += 2 * v12;
    v9 = a1;
    goto LABEL_15;
  }
  LocalFree(v8);
LABEL_18:
  SetLastError(0x80004005);
  return 0;
}
