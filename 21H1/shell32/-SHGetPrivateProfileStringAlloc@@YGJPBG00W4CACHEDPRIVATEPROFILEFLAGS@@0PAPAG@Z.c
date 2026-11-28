/*
 * XREFs of ?SHGetPrivateProfileStringAlloc@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PAPAG@Z @ 0x69C44935
 * Callers:
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45400 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall SHGetPrivateProfileStringAlloc(int a1, int a2, int a3, _DWORD *a4)
{
  HRESULT v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  v4 = SHGetCachedPrivateProfile(0, a3, a3, v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const WCHAR *, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)v6[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 24),
           v6[0],
           L".ShellClassInfo",
           L"Logo",
           0,
           0,
           a4);
    if ( v4 >= 0 )
      v4 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  return v4;
}
