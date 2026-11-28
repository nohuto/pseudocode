/*
 * XREFs of ?_IsValidProgID@CFTAssocInfo@@IAEHPBG@Z @ 0x69C602D3
 * Callers:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z @ 0x69C5F7DA (-_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CFTAssocInfo::_IsValidProgID@<eax>(unsigned int a1@<edi>, unsigned __int16 *a2)
{
  int v3; // esi
  size_t v5; // [esp-Ch] [ebp-220h]
  const WCHAR *v6; // [esp-4h] [ebp-218h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-214h]
  HKEY phkResult; // [esp+4h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( *a2 )
    {
      if ( StringCchCopyW(260, (char *)pszPath, a2, a1, v7) >= 0 )
      {
        HIDWORD(v5) = L"shell";
        LODWORD(v5) = 260;
        if ( PathCchAppend(pszPath, v5, v6) >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, pszPath, 0, 0x20019u, &phkResult) )
        {
          v3 = 1;
          RegCloseKey(phkResult);
        }
      }
    }
  }
  return v3;
}
