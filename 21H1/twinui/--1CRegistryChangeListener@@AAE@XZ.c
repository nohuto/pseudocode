/*
 * XREFs of ??1CRegistryChangeListener@@AAE@XZ @ 0x103CF29C
 * Callers:
 *     ?Release@CRegistryChangeListener@@UAGKXZ @ 0x10117D30 (-Release@CRegistryChangeListener@@UAGKXZ.c)
 * Callees:
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _CloseThreadpoolWork@4 @ 0x10127EE5 (_CloseThreadpoolWork@4.c)
 */

void __thiscall CRegistryChangeListener::~CRegistryChangeListener(CRegistryChangeListener *this)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 3) == 0;
  *(_DWORD *)this = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
  if ( !v2 )
    CloseHandle(*((HANDLE *)this + 3));
  if ( *((_DWORD *)this + 4) )
    RegCloseKey(*((HKEY *)this + 4));
  if ( *((_DWORD *)this + 8) )
    CloseThreadpoolWork(*((PTP_WORK *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 10));
  DllRelease();
}
