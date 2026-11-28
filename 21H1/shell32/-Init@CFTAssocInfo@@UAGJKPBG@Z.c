/*
 * XREFs of ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030
 * Callers:
 *     ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030 (-Init@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 * Callees:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030 (-Init@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z @ 0x69C5F7DA (-_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z.c)
 */

int __stdcall CFTAssocInfo::Init(CFTAssocInfo *this, CFTAssocInfo *a2, unsigned __int16 *a3)
{
  CFTAssocInfo *v3; // ecx
  int result; // eax
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v8; // [esp+4h] [ebp-58h]
  unsigned __int16 v9[40]; // [esp+8h] [ebp-54h] BYREF

  v3 = a2;
  result = -2147024809;
  *((_DWORD *)this + 399) = 0;
  *((_DWORD *)this + 268) = a2;
  *((_WORD *)this + 538) = 0;
  if ( ((unsigned __int8)a2 & 8) != 0 )
  {
    result = CFTAssocInfo::_ClassIDToProgID(a2, a3, v9, (unsigned int)a2);
    if ( result >= 0 )
      return CFTAssocInfo::Init(this, (CFTAssocInfo *)2, v9);
    return result;
  }
  if ( !a3 )
  {
    if ( a2 != (CFTAssocInfo *)2 )
      return result;
    goto LABEL_14;
  }
  if ( *a3 && a2 )
  {
    if ( a2 != (CFTAssocInfo *)1 || *a3 == 46 )
    {
      v6 = 260;
      v5 = 552;
    }
    else
    {
      *((_WORD *)this + 276) = 46;
      v5 = 554;
      v6 = 259;
    }
    StringCchCopyW(v6, (char *)this + v5, a3, v7, v8);
LABEL_14:
    CRegSupport::RSInitRoot(
      (CFTAssocInfo *)((char *)this + 4),
      HKEY_CLASSES_ROOT,
      (unsigned __int16 *)this + 276,
      0,
      0x2001Fu,
      (unsigned int)v3,
      (unsigned int)v3);
    return 0;
  }
  return result;
}
