/*
 * XREFs of StringExHandleFillBehindNullW @ 0x69A46D45
 * Callers:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x69A46BCE (-StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall StringExHandleFillBehindNullW(STRSAFE_LPWSTR pszDestEnd, size_t cbRemaining, DWORD dwFlags)
{
  unsigned int v3; // edx
  int v4; // ecx
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  if ( v3 > 2 )
  {
    LODWORD(_FFFFFFFC) = v3 - 2;
    memset((void *)(v4 + 2), (unsigned __int8)pszDestEnd, _FFFFFFFC);
  }
  return 0;
}
