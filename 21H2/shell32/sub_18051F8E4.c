/*
 * XREFs of sub_18051F8E4 @ 0x18051F8E4
 * Callers:
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     StgMakeUniqueName @ 0x1802EC6D0 (StgMakeUniqueName.c)
 *     sub_180515018 @ 0x180515018 (sub_180515018.c)
 *     sub_18051F76C @ 0x18051F76C (sub_18051F76C.c)
 *     sub_18051F804 @ 0x18051F804 (sub_18051F804.c)
 */

__int64 __fastcall sub_18051F8E4(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  int UniqueName; // ebx
  IBindCtx *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  WCHAR *v10; // rsi
  WCHAR *v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszName[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  UniqueName = sub_18051F804(&pbc);
  if ( UniqueName >= 0 )
  {
    v7 = pbc;
    HIDWORD(pbc[2].lpVtbl) = 1;
    UniqueName = SHGetKnownFolderItem_0(&stru_18061D4B0, KF_FLAG_DEFAULT, 0LL, &riid, (void **)&psiParent);
    if ( UniqueName >= 0 )
    {
      UniqueName = sub_180093F10((char *)pszFileSpec, 260LL, (const char *)L"%s%s", a1, L".library-ms");
      if ( UniqueName >= 0 )
      {
        if ( ((int (__fastcall *)(IShellItem *, _QWORD, void *, void *, IBindCtx **))psiParent->lpVtbl->BindToHandler)(
               psiParent,
               0LL,
               &unk_18061F088,
               &unk_180658F80,
               &pbc) >= 0 )
        {
          UniqueName = sub_180515018((__int64)pbc, pszFileSpec);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        if ( UniqueName >= 0 )
        {
          UniqueName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, void *, const IID *, IBindCtx *))psiParent->lpVtbl->BindToHandler)(
                         psiParent,
                         0LL,
                         &unk_18061F088,
                         &stru_1806348A8,
                         &v7[6]);
          if ( UniqueName >= 0 )
          {
            UniqueName = StgMakeUniqueName(
                           (IStorage *)v7[6].lpVtbl,
                           pszFileSpec,
                           2u,
                           &stru_1806221A0,
                           (void **)&v7[7].lpVtbl);
            if ( UniqueName >= 0 )
            {
              UniqueName = (*((__int64 (__fastcall **)(struct IBindCtxVtbl *, PCWSTR *, _QWORD))v7[7].lpVtbl->QueryInterface
                            + 12))(
                             v7[7].lpVtbl,
                             pszName,
                             0LL);
              if ( UniqueName >= 0 )
              {
                v10 = (WCHAR *)pszName[0];
                UniqueName = sub_18051F76C(v9, v8, &pbc);
                if ( UniqueName >= 0 )
                {
                  v11 = pszFileSpec;
                  if ( v10 )
                    v11 = v10;
                  UniqueName = SHCreateItemFromRelativeName(psiParent, v11, pbc, &riid, (void **)&v7[3].lpVtbl);
                  if ( UniqueName >= 0 )
                    IUnknown_Set(a4, (IUnknown *)v7);
                  ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
                }
                CoTaskMemFree(v10);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
    }
    ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)UniqueName;
}
