/*
 * XREFs of ?_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z @ 0x69C5F7DA
 * Callers:
 *     ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030 (-Init@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IAEJPAUHKEY__@@PAGK@Z @ 0x69C5F8AD (-_ClassKeyToProgID@CFTAssocInfo@@IAEJPAUHKEY__@@PAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsValidProgID@CFTAssocInfo@@IAEHPBG@Z @ 0x69C602D3 (-_IsValidProgID@CFTAssocInfo@@IAEHPBG@Z.c)
 */

int __thiscall CFTAssocInfo::_ClassIDToProgID(
        CFTAssocInfo *this,
        unsigned __int16 *pszStart,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // ebx
  unsigned __int16 *ExtensionW; // edi
  int v6; // eax
  CFTAssocInfo *v7; // ecx
  CFTAssocInfo *v8; // ecx
  unsigned __int16 *v10; // [esp+0h] [ebp-60h]
  unsigned int v11; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-5Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-5Ch]
  unsigned __int16 pvData[40]; // [esp+Ch] [ebp-54h] BYREF

  v4 = -2147024809;
  ExtensionW = pszStart;
  if ( pszStart && a3 )
  {
    *a3 = 0;
    if ( StrChrW(pszStart, 0x5Cu) )
      ExtensionW = PathFindExtensionW(pszStart);
    v6 = *ExtensionW;
    if ( (_WORD)v6 )
    {
      if ( v6 == 123 )
        StringCchPrintfW((va_list)ExtensionW, a3, 39, L"CLSID\\%s", ExtensionW);
      else
        StringCchCopyW(39, (char *)a3, ExtensionW, (unsigned int)v10, v12);
      if ( CFTAssocInfo::_IsValidProgID(v7, a3) )
      {
        return 0;
      }
      else if ( *a3
             && SHRegGetStringEx(a3, HKEY_CLASSES_ROOT, 0, 2u, pvData, 0x27u, v10, (unsigned int)v12) >= 0
             && CFTAssocInfo::_IsValidProgID(v8, pvData) )
      {
        return StringCchCopyW(39, (char *)a3, pvData, v11, v13);
      }
    }
  }
  return v4;
}
