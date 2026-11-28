/*
 * XREFs of ?_OnUserProfileReset@@YGXXZ @ 0x69AEF516
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z @ 0x69AEF790 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall _OnUserProfileReset()
{
  int v0; // edi
  LSTATUS i; // eax
  DWORD v2; // eax
  HKEY phkResult; // [esp+14h] [ebp-70h] BYREF
  void *v4; // [esp+18h] [ebp-6Ch] BYREF
  CLSID pclsid; // [esp+1Ch] [ebp-68h] BYREF
  OLECHAR sz[42]; // [esp+2Ch] [ebp-58h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
          0,
          8u,
          &phkResult) )
  {
    v0 = 1;
    for ( i = RegEnumKeyW(phkResult, 0, sz, 0x27u); !i; i = RegEnumKeyW(phkResult, v2, sz, 0x27u) )
    {
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && _SHCoCreateInstance(&pclsid, 0, 1u, 1, 2u, &_GUID_4d725739_9aa4_4006_bbbe_109cc5a9a68a, &v4) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      }
      v2 = v0++;
    }
    RegCloseKey(phkResult);
  }
}
