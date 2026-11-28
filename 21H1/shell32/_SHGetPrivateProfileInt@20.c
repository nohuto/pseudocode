/*
 * XREFs of _SHGetPrivateProfileInt@20 @ 0x69CBD61D
 * Callers:
 *     _ShellExecCommandFile@4 @ 0x69B60B0B (_ShellExecCommandFile@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 */

LONG __userpurge SHGetPrivateProfileInt@<eax>(int a1@<esi>, int a2, int a3, int a4)
{
  LONG lVal; // edi
  PROPVARIANT pvar; // [esp+4h] [ebp-14h] BYREF
  void *v7; // [esp+14h] [ebp-4h] BYREF

  lVal = 0;
  if ( SHGetCachedPrivateProfile(0, a4, a1, &v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, const HKEY__ *, _DWORD, int, PROPVARIANT *, int))(*(_DWORD *)v7 + 20))(
           *(_DWORD *)(*(_DWORD *)v7 + 20),
           v7,
           L"Shell",
           &stru_69888E7C,
           0,
           22,
           &pvar,
           a1) >= 0 )
    {
      lVal = pvar.lVal;
      PropVariantClear(&pvar);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return lVal;
}
