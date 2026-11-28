/*
 * XREFs of ?GetKnownFolderSubFolder@@YGJABU_GUID@@PBG1PAVString@Internal@Windows@@@Z @ 0x100E529C
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetKnownFolderSubFolder@<eax>(
        const WCHAR *a1@<edx>,
        const KNOWNFOLDERID *a2@<ecx>,
        PCWSTR a3,
        HSTRING *a4,
        const unsigned __int16 *a5,
        struct Windows::Internal::String *a6)
{
  HRESULT v7; // esi
  int v9; // edx
  size_t v10; // [esp-Ch] [ebp-43Ch]
  size_t v11; // [esp-Ch] [ebp-43Ch]
  const WCHAR *v12; // [esp+0h] [ebp-430h]
  const char *v13; // [esp+4h] [ebp-42Ch]
  int v14; // [esp+8h] [ebp-428h]
  PWSTR ppszPath; // [esp+10h] [ebp-420h] BYREF
  int v17; // [esp+14h] [ebp-41Ch]
  int v18; // [esp+18h] [ebp-418h]
  WCHAR pszPathOut[520]; // [esp+1Ch] [ebp-414h] BYREF
  int retaddr; // [esp+434h] [ebp+4h]

  ppszPath = 0;
  v17 = 0;
  v18 = 0;
  if ( !a4 )
  {
    v7 = -2147467261;
    v9 = 132;
    goto LABEL_14;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  v17 = -1;
  v18 = -1;
  v7 = SHGetKnownFolderPath(a2, 0x8000u, 0, &ppszPath);
  if ( v7 < 0 )
  {
    v9 = 134;
    goto LABEL_14;
  }
  HIDWORD(v10) = ppszPath;
  LODWORD(v10) = 520;
  v7 = PathCchCombine(pszPathOut, v10, a1, v12);
  if ( v7 < 0 )
  {
    v9 = 136;
    goto LABEL_14;
  }
  if ( a3 )
  {
    HIDWORD(v11) = pszPathOut;
    LODWORD(v11) = 520;
    v7 = PathCchCombine(pszPathOut, v11, a3, v12);
    if ( v7 < 0 )
    {
      v9 = 140;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (void *)v7,
        (unsigned int)v12,
        v13,
        v14);
      goto LABEL_7;
    }
  }
  v7 = Windows::Internal::String::_InitializeHelper(a4, pszPathOut);
  if ( v7 < 0 )
  {
    v9 = 143;
    goto LABEL_14;
  }
  v7 = 0;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszPath);
  return v7;
}
