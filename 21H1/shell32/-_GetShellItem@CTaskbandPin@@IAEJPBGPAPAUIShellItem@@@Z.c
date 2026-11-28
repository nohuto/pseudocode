/*
 * XREFs of ?_GetShellItem@CTaskbandPin@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69BA03BD
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x69B9FBAA (BindCtx_CreateWithObjectParam_7.c)
 */

HRESULT __thiscall CTaskbandPin::_GetShellItem(
        CTaskbandPin *this,
        const unsigned __int16 *pszPath,
        struct IShellItem **ppv)
{
  HRESULT v3; // edi
  IBindCtx *v4; // esi
  IBindCtx *pbc; // [esp+8h] [ebp-4h] BYREF

  *ppv = 0;
  v3 = BindCtx_CreateWithObjectParam_7(&pbc);
  if ( v3 >= 0 )
  {
    v4 = pbc;
    v3 = SHCreateItemFromParsingName(pszPath, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))v4->Release)(v4->Release, v4);
  }
  return v3;
}
