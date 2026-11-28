/*
 * XREFs of ?Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z @ 0x699774A9
 * Callers:
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __thiscall CFolder::Init(CFolder *this, LPCITEMIDLIST pidl, struct IShellFolder *psf)
{
  IUnknown **v4; // esi
  HRESULT v5; // edi

  v4 = (IUnknown **)((char *)this + 52);
  v5 = SHBindToObject(psf, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 13);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(*v4, (LPITEMIDLIST *)this + 16);
    if ( v5 >= 0 )
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))(*v4)->QueryInterface)(
        (*v4)->QueryInterface,
        *v4,
        &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
        (char *)this + 56);
  }
  return v5;
}
