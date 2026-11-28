/*
 * XREFs of ?Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z @ 0x103CB8CB
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB (-Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _GetImmersiveApplicationAppDataPath@12 @ 0x103E9B79 (_GetImmersiveApplicationAppDataPath@12.c)
 */

HRESULT __userpurge Mtc_AlbumArtImagePathFromUri@<eax>(
        const WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        PWSTR pszPathOut,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  PWSTR v6; // esi
  HRESULT ImmersiveApplicationAppDataPath; // edi
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  WCHAR v12; // cx
  size_t v14; // [esp-Ch] [ebp-2Ch]
  unsigned int v15; // [esp+0h] [ebp-20h]
  const WCHAR *v16; // [esp+0h] [ebp-20h]
  unsigned int *v17; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-14h] BYREF
  int v20; // [esp+10h] [ebp-10h]
  int v21; // [esp+14h] [ebp-Ch]
  PCNZWCH sourceString; // [esp+18h] [ebp-8h]
  int cchCount2; // [esp+1Ch] [ebp-4h] BYREF

  v6 = pszPathOut;
  sourceString = a1;
  *pszPathOut = 0;
  ImmersiveApplicationAppDataPath = StringCchLengthW((const unsigned __int16 *)&cchCount2, v15, v17);
  if ( ImmersiveApplicationAppDataPath < 0 )
    return ImmersiveApplicationAppDataPath;
  v9 = cchCount2;
  if ( (unsigned int)cchCount2 <= 8 )
    v10 = cchCount2;
  else
    v10 = 8;
  if ( CompareStringOrdinal(L"file:///", 8, a2, v10, 1) == 2 )
  {
    v11 = SHExpandEnvironmentStringsW(a2 + 8, pszPathOut, 520);
  }
  else
  {
    if ( v9 > 0x14 )
      v9 = 20;
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, a2, v9, 1) == 2 )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
      v20 = -1;
      v21 = -1;
      ImmersiveApplicationAppDataPath = GetImmersiveApplicationAppDataPath(sourceString, (int)&v19);
      if ( ImmersiveApplicationAppDataPath >= 0 )
      {
        HIDWORD(v14) = v19;
        LODWORD(v14) = 520;
        ImmersiveApplicationAppDataPath = PathCchCombine(pszPathOut, v14, a2 + 20, v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
      goto LABEL_15;
    }
    v11 = StringCchCopyW(520, (char *)pszPathOut, (unsigned __int16 *)a2, (unsigned int)v16, v18);
  }
  ImmersiveApplicationAppDataPath = v11;
LABEL_15:
  if ( ImmersiveApplicationAppDataPath >= 0 && *pszPathOut )
  {
    v12 = *pszPathOut;
    do
    {
      if ( v12 == 47 )
        *v6 = 92;
      v12 = *++v6;
    }
    while ( *v6 );
  }
  return ImmersiveApplicationAppDataPath;
}
