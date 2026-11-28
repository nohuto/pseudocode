/*
 * XREFs of ?SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z @ 0x69B6083E
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z @ 0x69B605E0 (-GetIconLocation@CShellCmdFileIcon@@UAGJIPAGIPAHPAI@Z.c)
 *     ?SFC_TrayCommand@@YGXPBG@Z @ 0x69B60790 (-SFC_TrayCommand@@YGXPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetPrivateProfileStringEx@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGIPAUICachedPrivateProfile@@@Z @ 0x69B608AD (-SHGetPrivateProfileStringEx@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGIPAUICachedPrivateProfile@.c)
 */

HRESULT __fastcall SHGetPrivateProfileString(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9; // ecx
  HRESULT v10; // edi
  void *v12; // [esp+10h] [ebp-8h] BYREF

  v10 = SHGetCachedPrivateProfile(0, a7, a1, &v12);
  if ( v10 >= 0 )
  {
    v10 = SHGetPrivateProfileStringEx(a1, a2, v9, v9, a5, a6, v12);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v10;
}
