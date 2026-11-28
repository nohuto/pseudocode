/*
 * XREFs of ?_CanEmail@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BE10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _CanEmail(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  HKEY phkResult; // [esp+Ch] [ebp-450h] BYREF
  DWORD pcbData; // [esp+10h] [ebp-44Ch] BYREF
  unsigned int v7; // [esp+14h] [ebp-448h] BYREF
  WCHAR SubKey[284]; // [esp+18h] [ebp-444h] BYREF
  _WORD pvData[260]; // [esp+250h] [ebp-20Ch] BYREF

  v7 = 0;
  pcbData = 520;
  if ( !SHRegGetValueFromHKCUHKLM(L"Software\\Clients\\Mail", &pszSubIdList, 2, 0, pvData, &pcbData)
    && pvData[0]
    && StringCchPrintfW((va_list)a2, SubKey, 283, L"%ws\\%ws", L"Software\\Clients\\Mail", pvData) >= 0
    && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
     || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult)) )
  {
    if ( a2 )
      ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *), struct IShellItemArray *, int, int, unsigned int *))a2->lpVtbl->GetAttributes)(
        a2->lpVtbl->GetAttributes,
        a2,
        3,
        0x40000000,
        &v7);
    RegCloseKey(phkResult);
  }
  *a4 = ~(v7 >> 29) & 2;
  return 0;
}
