/*
 * XREFs of _CreateNamedMutex @ 0x69922E42
 * Callers:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 * Callees:
 *     ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3 (-_CreateSharedHandleACL@@YGJHKPAPAX@Z.c)
 */

HANDLE __stdcall CreateNamedMutex(const WCHAR *pszStr1)
{
  HANDLE v1; // esi
  unsigned int v3; // [esp+0h] [ebp-10h]
  _SECURITY_ATTRIBUTES MutexAttributes; // [esp+4h] [ebp-Ch] BYREF

  v1 = 0;
  MutexAttributes.lpSecurityDescriptor = 0;
  MutexAttributes.bInheritHandle = 0;
  StrCmpNICW(pszStr1, L"Global\\", 7);
  if ( _CreateSharedHandleACL((int)&MutexAttributes.lpSecurityDescriptor, v3, (void **)0xC) >= 0 )
  {
    v1 = CreateMutexExW(&MutexAttributes, pszStr1, 0, 0x100001u);
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  }
  return v1;
}
