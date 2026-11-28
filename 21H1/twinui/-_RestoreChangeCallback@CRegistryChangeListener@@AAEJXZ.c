/*
 * XREFs of ?_RestoreChangeCallback@CRegistryChangeListener@@AAEJXZ @ 0x10117E86
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ?Exec@CRegistryChangeListener@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x103CF2F0 (-Exec@CRegistryChangeListener@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRegistryChangeListener::_RestoreChangeCallback(CRegistryChangeListener *this)
{
  HKEY *v2; // edi
  int result; // eax
  bool v4; // sf
  const WCHAR *v5; // [esp-20h] [ebp-2Ch]

  if ( (*((_BYTE *)this + 44) & 1) == 0 )
    goto LABEL_3;
  v2 = (HKEY *)((char *)this + 16);
  if ( RegQueryInfoKeyW(*((HKEY *)this + 4), 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) != 1018 )
    goto LABEL_3;
  RegCloseKey(*v2);
  v5 = (const WCHAR *)*((_DWORD *)this + 10);
  *v2 = 0;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0, 0, 0x20019u, 0, (PHKEY)this + 4, 0);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
LABEL_3:
    result = RegNotifyChangeKeyValue(
               *((HKEY *)this + 4),
               (*((_DWORD *)this + 11) >> 1) & 1,
               (*((_DWORD *)this + 11) & 4 | 0x10u) >> 2,
               *((HANDLE *)this + 3),
               1);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
