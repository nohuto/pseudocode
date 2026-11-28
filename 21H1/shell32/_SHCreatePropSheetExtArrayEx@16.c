/*
 * XREFs of _SHCreatePropSheetExtArrayEx@16 @ 0x698F6D50
 * Callers:
 *     _SHCreatePropSheetExtArray@12 @ 0x698F6D30 (_SHCreatePropSheetExtArray@12.c)
 * Callees:
 *     _SHDestroyPropSheetExtArray@4 @ 0x698F6E10 (_SHDestroyPropSheetExtArray@4.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitPropSheetExt@@YGHPAPAUIShellPropSheetExt@@PBGW4EXTCOCREATEFLAGS@@PAUHKEY__@@PAUIDataObject@@@Z @ 0x69AB5643 (-InitPropSheetExt@@YGHPAPAUIShellPropSheetExt@@PBGW4EXTCOCREATEFLAGS@@PAUHKEY__@@PAUIDataObject@.c)
 */

HPSXA __stdcall SHCreatePropSheetExtArrayEx(HKEY a1, const WCHAR *StackCookie, unsigned int StackCookie_4, int a4)
{
  HPSXA v4; // esi
  int v5; // edi
  HKEY v6; // ebx
  DWORD i; // edi
  int v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-2B4h]
  unsigned int v11; // [esp+0h] [ebp-2B0h]
  unsigned int *v12; // [esp+4h] [ebp-2ACh]
  HKEY uBytes; // [esp+14h] [ebp-29Ch] BYREF
  HKEY uBytes_4; // [esp+18h] [ebp-298h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-294h] BYREF
  WCHAR Name[64]; // [esp+20h] [ebp-290h] BYREF
  _BYTE pvData[524]; // [esp+A0h] [ebp-210h] BYREF

  hKey = a1;
  v4 = 0;
  v5 = 0;
  if ( SizeTAdd((unsigned int)&uBytes, v11, v12) >= 0
    && ULongLongToULong(StackCookie_4 * (unsigned __int64)(unsigned int)uBytes, (unsigned int *)&uBytes) >= 0 )
  {
    LODWORD(v10) = uBytes;
    v4 = (HPSXA)LocalAlloc(0x40u, v10);
    if ( v4 )
    {
      *((_DWORD *)v4 + 1) = StackCookie_4;
      v6 = hKey;
      if ( RegOpenKeyExW(hKey, StackCookie, 0, 1u, &uBytes_4) )
        goto LABEL_5;
      if ( !RegOpenKeyExW(uBytes_4, L"shellex\\PropertySheetHandlers", 0, 9u, &uBytes) )
      {
        for ( i = 0; *(_DWORD *)v4 < *((_DWORD *)v4 + 1) && !RegEnumKeyW(uBytes, i, Name, 0x40u); ++i )
        {
          hKey = (HKEY)520;
          if ( !SHRegGetValueW(uBytes, Name, 0, 2, 0, pvData, (DWORD *)&hKey)
            && InitPropSheetExt(v4 + *(_DWORD *)v4 + 2, pvData, v9, v6, a4) )
          {
            ++*(_DWORD *)v4;
          }
        }
        RegCloseKey(uBytes);
        v5 = 1;
      }
      RegCloseKey(uBytes_4);
      if ( !v5 )
      {
LABEL_5:
        SHDestroyPropSheetExtArray(v4);
        return 0;
      }
    }
  }
  return v4;
}
