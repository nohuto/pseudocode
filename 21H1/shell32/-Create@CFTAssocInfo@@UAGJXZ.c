/*
 * XREFs of ?Create@CFTAssocInfo@@UAGJXZ @ 0x69C5E350
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateProgID@CFTAssocInfo@@IAEJXZ @ 0x69C5F944 (-_CreateProgID@CFTAssocInfo@@IAEJXZ.c)
 */

int __stdcall CFTAssocInfo::Create(WCHAR *this)
{
  int v1; // esi
  HKEY phkResult; // [esp+4h] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+8h] [ebp-8h] BYREF

  v1 = -2147467259;
  if ( *((_DWORD *)this + 268) == 1 )
  {
    phkResult = 0;
    dwDisposition = 0;
    if ( !RegCreateKeyExW(HKEY_CLASSES_ROOT, this + 276, 0, 0, 0, 0x20006u, 0, &phkResult, &dwDisposition) )
    {
      RegCloseKey(phkResult);
      return 0;
    }
  }
  else if ( *((_DWORD *)this + 268) == 2 )
  {
    return CFTAssocInfo::_CreateProgID((CFTAssocInfo *)this);
  }
  else
  {
    return -2147024809;
  }
  return v1;
}
