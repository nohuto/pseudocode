/*
 * XREFs of ?_ClearTranscodedImageData@CTranscodedImage@@IAEJXZ @ 0x699634FD
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1 (-DeleteFileW@CTranscodedImage@@QAEJ_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CTranscodedImage::_ClearTranscodedImageData(const WCHAR *this)
{
  BOOL v2; // esi
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &phkResult) )
  {
    v2 = RegDeleteValueW(phkResult, this + 554) != 0;
    RegCloseKey(phkResult);
  }
  return v2;
}
