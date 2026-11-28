/*
 * XREFs of ?_CreateProgID@CFTAssocInfo@@IAEJXZ @ 0x69C5F944
 * Callers:
 *     ?Create@CFTAssocInfo@@UAGJXZ @ 0x69C5E350 (-Create@CFTAssocInfo@@UAGJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CFTAssocInfo::_CreateProgID(CFTAssocInfo *this)
{
  int v1; // esi
  unsigned __int16 *v2; // ebx
  LSTATUS v3; // edi
  HKEY phkResult; // [esp+Ch] [ebp-Ch] BYREF
  DWORD dwDisposition; // [esp+10h] [ebp-8h] BYREF

  dwDisposition = 2;
  v1 = 1;
  v2 = (unsigned __int16 *)((char *)this + 552);
  do
  {
    phkResult = 0;
    StringCchPrintfW(0, v2, 260, L"ft%06d", v1);
    v3 = RegCreateKeyExW(HKEY_CLASSES_ROOT, v2, 0, 0, 0, 0x20006u, 0, &phkResult, &dwDisposition);
    if ( !v3 )
      RegCloseKey(phkResult);
    ++v1;
  }
  while ( !v3 && dwDisposition == 2 );
  return dwDisposition == 2 ? 0x80004005 : 0;
}
