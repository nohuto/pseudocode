/*
 * XREFs of ?_CreateFolderBindCtx@CMergedFolder@@IAEXPAUIBindCtx@@PAPAU2@@Z @ 0x69B663EA
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B64690 (-ParseDisplayName@CMergedFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMergedFolder::_CreateFolderBindCtx(CMergedFolder *this, struct IBindCtx *a2, struct IBindCtx **a3)
{
  const struct _GUID *v3; // [esp+0h] [ebp-268h]
  const struct _WIN32_FIND_DATAW *v4; // [esp+0h] [ebp-268h]
  void **v5; // [esp+4h] [ebp-264h]
  struct IBindCtx **v6; // [esp+4h] [ebp-264h]
  void *ppv; // [esp+Ch] [ebp-25Ch] BYREF
  struct _WIN32_FIND_DATAW v8; // [esp+10h] [ebp-258h] BYREF

  *a3 = 0;
  if ( GetObjectFromBindCtx(
         (int)L"File System Bind Data",
         (int)a2,
         &_GUID_01e18d10_4d8b_11d2_855d_006008059367,
         &ppv,
         v3,
         v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, struct _WIN32_FIND_DATAW *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           &v8) >= 0 )
    {
      v8.dwFileAttributes = 16;
      _CreateFileSysBindCtx(&v8, 0, a3, v4, v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
