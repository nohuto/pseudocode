/*
 * XREFs of ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z @ 0x69C8F53E
 * Callers:
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UAGJXZ @ 0x69C8C670 (-InternalResumeRT@CDeleteDiskCacheTask@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 */

HRESULT __usercall CWallpaperRenderer::s_DeleteDiskCacheFromShellTask@<eax>(
        const WCHAR *a1@<ecx>,
        const struct _GUID *a2@<esi>)
{
  HWND v2; // ecx
  HRESULT v3; // edi
  int v5; // [esp-4h] [ebp-14h]
  void **v6; // [esp+0h] [ebp-10h]
  void *ppv; // [esp+4h] [ebp-Ch] BYREF
  void *v8; // [esp+8h] [ebp-8h] BYREF

  v3 = SHCreateItemFromParsingName(a1, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v3 = SHCreateFileOperation(1556, 0, (int)a2, v2, (unsigned int)&v8, a2, v6);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, int))(*(_DWORD *)v8 + 72))(
             *(_DWORD *)(*(_DWORD *)v8 + 72),
             v8,
             ppv,
             0,
             v5);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 84))(*(_DWORD *)(*(_DWORD *)v8 + 84), v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
