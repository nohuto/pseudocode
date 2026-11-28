/*
 * XREFs of ?SHWritePrivateProfileString@@YGJPBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x69A93E51
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D (-CreateAutolistShortcutsInLinksDir@@YGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHWritePrivateProfileString@<eax>(int a1@<esi>, int a2, int a3, int a4)
{
  HRESULT v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = SHGetCachedPrivateProfile(0x100000, a4, a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const wchar_t *, int, const wchar_t *))(*(_DWORD *)v6 + 40))(
           *(_DWORD *)(*(_DWORD *)v6 + 40),
           v6,
           L".ShellClassInfo",
           L"DefaultDropEffect",
           0x100000,
           L"4");
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
