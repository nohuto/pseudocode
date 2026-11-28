/*
 * XREFs of ?CheckAccess@CFTAssocStore@@UAGJXZ @ 0x69C0D9C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFTAssocStore::CheckAccess(CFTAssocStore *this)
{
  int result; // eax
  int v2; // esi
  HKEY phkResult; // [esp+0h] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+4h] [ebp-8h] BYREF

  result = CFTAssocStore::_hresAccess;
  if ( CFTAssocStore::_hresAccess == -2147418113 )
  {
    result = 1;
    dwDisposition = 0;
    v2 = 0;
    CFTAssocStore::_hresAccess = 1;
    while ( 1 )
    {
      if ( v2 > 1 )
        return result;
      ++v2;
      if ( RegCreateKeyExW(
             HKEY_CLASSES_ROOT,
             L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}",
             0,
             0,
             0,
             0x20006u,
             0,
             &phkResult,
             &dwDisposition) )
      {
        goto LABEL_9;
      }
      if ( dwDisposition != 1 )
        break;
      RegCloseKey(phkResult);
      if ( RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0) )
        goto LABEL_9;
      result = 0;
      CFTAssocStore::_hresAccess = 0;
LABEL_10:
      if ( result != 1 )
        return result;
    }
    RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
LABEL_9:
    result = CFTAssocStore::_hresAccess;
    goto LABEL_10;
  }
  return result;
}
