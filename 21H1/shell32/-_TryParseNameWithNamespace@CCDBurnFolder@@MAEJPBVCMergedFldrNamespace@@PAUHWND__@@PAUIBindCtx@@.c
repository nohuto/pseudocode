/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B5F250
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@0PAPAU_ITEMID_CHILD@@@Z @ 0x69B5F144 (-_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AAEHPAUIBindCtx@@PAPAUIFileSystemBindData@@@Z @ 0x69B5F1E3 (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AAEHPAUIBindCtx@@PAPAUIFileSystemBindData@@@Z.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B67D80 (-_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 */

HRESULT __thiscall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        const struct CMergedFldrNamespace *a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  unsigned __int16 *v6; // ecx
  const unsigned __int16 *v8; // ecx
  HRESULT v9; // edi
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+4h] [ebp-1Ch]
  struct IFileSystemBindData *v14; // [esp+18h] [ebp-8h] BYREF

  *a6 = 0;
  if ( IsEqualGUID(v11, v12) )
    return CCDBurnFolder::_ParseNameWithRestriction(this, v6, a2, a3, a4, a5, a6);
  if ( !CCDBurnFolder::_RevokeSimpleParseBindCtx((CCDBurnFolder *)v6, a4, &v14) )
    return CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, (HWND)a5, a6);
  v9 = CCDBurnFolder::_ParseNameWithRestriction(this, v8, a2, a3, a4, a5, a6);
  ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), struct IBindCtx *, const unsigned __int16 *, struct IFileSystemBindData *))a4->RegisterObjectParam)(
    a4->RegisterObjectParam,
    a4,
    L"File System Bind Data",
    v14);
  ((void (__thiscall *)(ULONG (__stdcall *)(IFileSystemBindData *), struct IFileSystemBindData *))v14->lpVtbl->Release)(
    v14->lpVtbl->Release,
    v14);
  return v9;
}
