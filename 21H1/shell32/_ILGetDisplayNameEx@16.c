/*
 * XREFs of _ILGetDisplayNameEx@16 @ 0x69AAB5C0
 * Callers:
 *     _ILGetDisplayName@8 @ 0x69AAB5A0 (_ILGetDisplayName@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall ILGetDisplayNameEx(void *a1, const struct _ITEMID_CHILD *a2, WCHAR *a3, int a4)
{
  const struct _ITEMID_CHILD *v4; // esi
  int v5; // edi
  HRESULT v6; // eax
  unsigned int v8; // [esp+0h] [ebp-18h]
  unsigned int *v9; // [esp+4h] [ebp-14h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-Ch] BYREF

  HIDWORD(StackCookie) = a1;
  v4 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( a2 )
    {
      if ( a1 )
      {
        v5 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
        v4 = a2;
      }
      else
      {
        v5 = STORAGE_SHGetDesktopFolderWorker((IShellFolder **)&StackCookie + 1);
        if ( v5 < 0 )
          return v5 >= 0;
      }
      if ( a4 )
      {
        if ( (unsigned int)(a4 - 1) > 1 )
        {
LABEL_13:
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
            *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
            HIDWORD(StackCookie));
          return v5 >= 0;
        }
        if ( HIDWORD(StackCookie) )
          v6 = DisplayNameOfW(
                 (CControlPanelCategoryFolder *)HIDWORD(StackCookie),
                 v4,
                 (enum CPVIEW)(a4 == 2),
                 a3,
                 0x104u);
        else
          v6 = SHGetNameAndFlagsW((IBindCtx_vtbl *)(a4 == 2), (const ITEMIDLIST *)v4, a3, 0x104u, 0, v8, v9);
      }
      else
      {
        v6 = DisplayNameOfW((CControlPanelCategoryFolder *)HIDWORD(StackCookie), v4, (enum CPVIEW)49152, a3, 0x104u);
      }
      v5 = v6;
      goto LABEL_13;
    }
  }
  return 0;
}
