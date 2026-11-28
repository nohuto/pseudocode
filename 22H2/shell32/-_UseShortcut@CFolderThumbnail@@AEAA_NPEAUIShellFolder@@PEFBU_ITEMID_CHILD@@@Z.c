/*
 * XREFs of ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804A8CAC
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804A8BAC (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CFolderThumbnail::_UseShortcut(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  bool v3; // bl
  struct IBindCtx *v4; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v3 = 0;
  v8 = 0LL;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))a2->lpVtbl->GetUIObjectOf)(
         a2,
         0LL,
         1LL,
         &v7,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v8) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, &pv) )
  {
    v3 = (unsigned int)SHGetAttributesWithBindCtx(0LL, (const ITEMIDLIST *)pv, v4, 805371904) == 0;
    CoTaskMemFree(pv);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v3;
}
