/*
 * XREFs of ?LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z @ 0x69B9BA30
 * Callers:
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9BB0E (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRegTreeOptions::LoadDefaultIconImage(HIMAGELIST *this, unsigned __int16 *a2)
{
  int v2; // edi
  int v4; // eax
  HICON IconW; // eax
  int v6; // esi
  unsigned int v8; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-228h]
  HICON phiconSmall; // [esp+8h] [ebp-224h] BYREF
  WCHAR pszIconFile[270]; // [esp+Ch] [ebp-220h] BYREF

  v2 = 4;
  if ( StringCchCopyW(270, (char *)pszIconFile, a2, v8, v9) >= 0 )
  {
    phiconSmall = 0;
    v4 = PathParseIconLocationW(pszIconFile);
    if ( pszIconFile[0] )
    {
      v6 = -v4;
      ExtractIconExW(pszIconFile, -v4, 0, &phiconSmall, 1u);
      IconW = phiconSmall;
      if ( phiconSmall )
      {
LABEL_7:
        v2 = ImageList_ReplaceIcon(this[7], -1, IconW);
        DestroyIcon(phiconSmall);
        return v2;
      }
      ExtractIconExW(pszIconFile, v6, &phiconSmall, 0, 1u);
      IconW = phiconSmall;
    }
    else
    {
      IconW = LoadIconW(g_hinst, (LPCWSTR)v4);
      phiconSmall = IconW;
    }
    if ( IconW )
      goto LABEL_7;
  }
  return v2;
}
