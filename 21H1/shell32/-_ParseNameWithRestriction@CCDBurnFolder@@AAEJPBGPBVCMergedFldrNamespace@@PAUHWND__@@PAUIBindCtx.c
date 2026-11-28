/*
 * XREFs of ?_ParseNameWithRestriction@CCDBurnFolder@@AAEJPBGPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@0PAPAU_ITEMID_CHILD@@@Z @ 0x69B5F144
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B5F250 (-_TryParseNameWithNamespace@CCDBurnFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_RegisterObjectParam_5 @ 0x69B5E112 (BindCtx_RegisterObjectParam_5.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@PBGPAPAU_ITEMID_CHILD@@@Z @ 0x69B67D80 (-_TryParseNameWithNamespace@CMergedFolder@@MAEJPBVCMergedFldrNamespace@@PAUHWND__@@PAUIBindCtx@@.c)
 */

HRESULT __thiscall CCDBurnFolder::_ParseNameWithRestriction(
        CCDBurnFolder *this,
        const unsigned __int16 *a2,
        const struct CMergedFldrNamespace *a3,
        HWND a4,
        struct IBindCtx *a5,
        unsigned __int16 *a6,
        struct _ITEMID_CHILD **a7)
{
  HRESULT v7; // edi
  LPBC ppbc; // [esp+1Ch] [ebp-8h] BYREF

  ppbc = 0;
  *a7 = 0;
  v7 = BindCtx_RegisterObjectParam_5(a5, (int)this, &ppbc);
  if ( v7 >= 0 )
  {
    v7 = CMergedFolder::_TryParseNameWithNamespace(this, a3, a4, ppbc, (HWND)a6, a7);
    if ( a5 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR), struct IBindCtx *, const wchar_t *))a5->RevokeObjectParam)(
        a5->RevokeObjectParam,
        a5,
        L"Don't Force Create");
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v7;
}
