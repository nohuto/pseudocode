/*
 * XREFs of ?Delete@CFTAssocInfo@@UAGJK@Z @ 0x69C5E420
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __userpurge CFTAssocInfo::Delete@<eax>(unsigned int a1@<ebx>, CFTAssocInfo *this, unsigned int a3)
{
  int v3; // esi
  int v4; // eax
  LSTATUS v5; // ebx
  unsigned int v8; // [esp-4h] [ebp-70h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-6Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-6Ch]
  HKEY phkResult; // [esp+8h] [ebp-64h] BYREF
  WCHAR SubKey[46]; // [esp+Ch] [ebp-60h] BYREF

  v3 = -2147024809;
  if ( a3 )
  {
    if ( a3 == 0x10000000 )
    {
      if ( *((_DWORD *)this + 268) == 1 )
      {
        v3 = 0;
        UserAssocSet(0, 0, 0);
      }
      else
      {
        return -2147467263;
      }
    }
  }
  else
  {
    v4 = *((_DWORD *)this + 268);
    v5 = -1;
    if ( v4 == 2 )
    {
      if ( *((_DWORD *)this + 399) == 4 )
      {
        phkResult = 0;
        if ( StringCchCopyW(46, (char *)SubKey, (unsigned __int16 *)this + 276, a1, v9) >= 0
          && StringCchCatW(46, SubKey, L"\\shell", v8, v10) >= 0 )
        {
          v5 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &phkResult);
          if ( !v5 )
          {
            v5 = SHDeleteKeyW(phkResult, (LPCWSTR)this + 538);
            RegCloseKey(phkResult);
          }
        }
      }
    }
    else if ( v4 == 1 )
    {
      v5 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 276);
    }
    return v5 != 0 ? 0x80004005 : 0;
  }
  return v3;
}
