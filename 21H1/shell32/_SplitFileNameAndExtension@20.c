/*
 * XREFs of _SplitFileNameAndExtension@20 @ 0x69A8D7E7
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 *     _CreateUniqueName@20 @ 0x69A8D6D0 (_CreateUniqueName@20.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A (-_MakeUniqueDestName@CFSTransfer@@AAE_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _GetCLSIDExtensionForName@12 @ 0x69A64817 (_GetCLSIDExtensionForName@12.c)
 */

int __fastcall SplitFileNameAndExtension(unsigned __int16 *a1, char a2, char *pszPath, int a4, LPWSTR *a5)
{
  int v6; // esi
  LPWSTR ExtensionW; // eax
  int v8; // ecx
  LPWSTR v9; // edi
  int v10; // ebx
  unsigned int v12; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-10h]

  *a5 = (LPWSTR)&pszSubIdList;
  v6 = StringCchCopyW(a4, pszPath, a1, v12, v13);
  if ( v6 < 0 )
    return -2147024690;
  ExtensionW = PathFindExtensionW((LPCWSTR)pszPath);
  v9 = ExtensionW;
  if ( ExtensionW )
  {
    if ( *ExtensionW == 46 )
    {
      v10 = a2 & 0x10;
      if ( !v10 || GetCLSIDExtensionForName((LPCWSTR)pszPath, v10, v8) )
      {
        *v9 = 0;
        *a5 = PathFindExtensionW(a1);
      }
    }
  }
  return v6;
}
