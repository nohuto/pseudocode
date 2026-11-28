/*
 * XREFs of ?_UpdateSIDsOnLibraries@@YGXXZ @ 0x69A94E2B
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     BindCtx_SetMode_4 @ 0x69A92CD9 (BindCtx_SetMode_4.c)
 *     ?ResetLibraryLocationTarget@@YGJW4RLLTFLAGS@@PAUILibraryDescription@@@Z @ 0x69A93381 (-ResetLibraryLocationTarget@@YGJW4RLLTFLAGS@@PAUILibraryDescription@@@Z.c)
 *     ?TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x69A93FB9 (-TagLibraryWithUserSID@@YGJPAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 */

void __stdcall _UpdateSIDsOnLibraries()
{
  int v0; // ecx
  unsigned int v1; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v2; // [esp+0h] [ebp-30h]
  int *v3; // [esp+4h] [ebp-2Ch]
  int v4; // [esp+4h] [ebp-2Ch]
  void *v5; // [esp+10h] [ebp-20h] BYREF
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  LPBC ppbc; // [esp+18h] [ebp-18h] BYREF
  void *v8; // [esp+1Ch] [ebp-14h] BYREF
  void *v9; // [esp+20h] [ebp-10h] BYREF
  void *ppv; // [esp+24h] [ebp-Ch] BYREF
  _BYTE v11[4]; // [esp+28h] [ebp-8h] BYREF

  if ( ((SHRegGetBOOLWithREGSAM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6987EFD8,
           0,
           (unsigned __int16 *)&ppv,
           v1,
           v3) & 0x80000000) != 0
     || !ppv)
    && SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( BindCtx_SetMode_4(&ppbc) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             ppbc,
             &BHID_SFObject,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v8) >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)v8 + 16))(
                *(_DWORD *)(*(_DWORD *)v8 + 16),
                v8,
                0,
                32,
                &v5) )
        {
          while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v5 + 12))(
                     *(_DWORD *)(*(_DWORD *)v5 + 12),
                     v5,
                     1,
                     &pv,
                     v11) )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, LPBC, GUID *, void **))(*(_DWORD *)v8 + 20))(
                   *(_DWORD *)(*(_DWORD *)v8 + 20),
                   v8,
                   pv,
                   ppbc,
                   &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v9) >= 0 )
            {
              ResetLibraryLocationTarget(v0, (int)v9);
              TagLibraryWithUserSID((int)v9, 0);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
            }
            CoTaskMemFree(pv);
          }
          SHRegSetBOOL(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_6987EFD8,
            (const unsigned __int16 *)1,
            v2,
            v4);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
