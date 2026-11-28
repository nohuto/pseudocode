/*
 * XREFs of ?InitURLSearchHooks@@YGXXZ @ 0x69B44C25
 * Callers:
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall InitURLSearchHooks()
{
  struct _DPA *v0; // edi
  DWORD v1; // ebx
  LSTATUS v2; // esi
  void *p; // [esp+14h] [ebp-74h] BYREF
  HKEY phkResult; // [esp+18h] [ebp-70h] BYREF
  CLSID pclsid; // [esp+1Ch] [ebp-6Ch] BYREF
  DWORD pcchValueName; // [esp+2Ch] [ebp-5Ch] BYREF
  WCHAR pszValueName[42]; // [esp+30h] [ebp-58h] BYREF

  v0 = DPA_Create(4);
  if ( v0
    && (!RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &phkResult)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &phkResult)) )
  {
    v1 = 0;
    do
    {
      pcchValueName = 39;
      v2 = SHEnumValueW(phkResult, v1, pszValueName, &pcchValueName, 0, 0, 0);
      if ( !v2
        && SHCLSIDFromString(pszValueName, &pclsid) >= 0
        && _SHCoCreateInstance(&pclsid, 0, 1u, 1, 2u, &_GUID_ac60f6a0_0fd9_11d0_99cb_00c04fd64497, &p) >= 0
        && DPA_InsertPtr(v0, 0x7FFFFFFF, p) == -1 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
        v2 = 0;
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(phkResult);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_hdpaHooks, (signed __int32)v0, 0) )
    DPA_DestroyCallback(
      v0,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
}
