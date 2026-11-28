/*
 * XREFs of ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPAPAG2@Z @ 0x103E6F3D
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 */

signed int __stdcall CLockScreenApplicationManagerBase::_RemoveAppByOrder(
        HKEY hkey,
        int a2,
        int a3,
        unsigned __int16 **a4,
        unsigned __int16 *a5)
{
  signed int v5; // edi
  void *v6; // ecx
  unsigned int v7; // kr00_4
  DWORD i; // [esp-Ch] [ebp-234h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-228h]
  unsigned int *v11; // [esp+4h] [ebp-224h]
  int pvData; // [esp+10h] [ebp-218h] BYREF
  DWORD dwIndex; // [esp+14h] [ebp-214h]
  DWORD pcchName; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  *a4 = 0;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  dwIndex = 0;
  v5 = -2147023728;
  for ( i = 0; ; i = dwIndex )
  {
    pcchName = 260;
    if ( SHEnumKeyExW(hkey, i, pszName, &pcchName) )
      break;
    ++dwIndex;
    if ( SHRegGetDWORD(pszName, hkey, L"UiOrder", &pvData, v10, v11) >= 0 && a3 == pvData )
    {
      v5 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v6, hkey, a2, pszName, a5);
      if ( v5 >= 0 )
      {
        v7 = wcslen((const unsigned __int16 *)pszName);
        v5 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)pszName, v7, v7, a4);
        if ( v5 < 0 )
        {
          if ( a5 )
          {
            CoTaskMemFree(*(LPVOID *)a5);
            *(_DWORD *)a5 = 0;
          }
        }
      }
      return v5;
    }
  }
  return v5;
}
