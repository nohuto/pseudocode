/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UAGJPAUHKEY__@@KPBG@Z @ 0x69C5F260 (-InitWithClassKey@CFTAssocInfo@@UAGJPAUHKEY__@@KPBG@Z.c)
 * Callees:
 *     ?RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z @ 0x698FBC4A (-RSInitRoot@CRegSupport@@QAEXPAUHKEY__@@PBG1KKK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CFTAssocInfo@@UAGJKPBG@Z @ 0x69C5F030 (-Init@CFTAssocInfo@@UAGJKPBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z @ 0x69C5F110 (-InitComplex@CFTAssocInfo@@UAGJKPBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z @ 0x69C5F7DA (-_ClassIDToProgID@CFTAssocInfo@@IAEJPBGPAGK@Z.c)
 */

int __stdcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        CFTAssocInfo *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v5; // esi
  unsigned int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-13Ch]
  unsigned int v10; // [esp+0h] [ebp-13Ch]
  unsigned int v11; // [esp+0h] [ebp-13Ch]
  unsigned int v12; // [esp+0h] [ebp-13Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-138h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-138h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-138h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-138h]
  unsigned __int16 v17[110]; // [esp+Ch] [ebp-130h] BYREF
  unsigned __int16 v18[40]; // [esp+E8h] [ebp-54h] BYREF

  v5 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return CFTAssocInfo::Init(this, a2, a3);
  if ( a2 == (CFTAssocInfo *)8 )
  {
    v5 = CFTAssocInfo::_ClassIDToProgID((CFTAssocInfo *)v18, a3, v18, 8u);
    if ( v5 >= 0 )
      return CFTAssocInfo::InitComplex(this, (CFTAssocInfo *)2, v18, a4, a5);
  }
  else if ( a3 )
  {
    if ( *a3 )
    {
      if ( a2 )
      {
        v5 = StringCchCopyW(260, (char *)this + 552, a3, v9, v13);
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 268) = a2;
          v5 = StringCchCopyW(260, (char *)this + 1076, a5, v10, v14);
          if ( v5 >= 0 )
          {
            *((_DWORD *)this + 399) = a4;
            v5 = StringCchCopyW(39, (char *)v17, (unsigned __int16 *)this + 276, v11, v15);
            if ( v5 >= 0 )
            {
              v5 = StringCchCatW(109, v17, L"\\shell", v12, v16);
              if ( v5 >= 0 )
                CRegSupport::RSInitRoot(
                  (CFTAssocInfo *)((char *)this + 4),
                  HKEY_CLASSES_ROOT,
                  v17,
                  (unsigned __int16 *)this + 538,
                  0x2001Fu,
                  v7,
                  v7);
            }
          }
        }
      }
    }
  }
  return v5;
}
