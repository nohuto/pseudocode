/*
 * XREFs of ?_CacheSubActiveBand@CMenuSite@@IAEXPAUIUnknown@@@Z @ 0x69CD101B
 * Callers:
 *     ?AddBand@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0BF0 (-AddBand@CMenuSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0EF0 (-SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x6993A73F (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

void __thiscall CMenuSite::_CacheSubActiveBand(CMenuSite *this, struct IUnknown *punk)
{
  IUnknown **v3; // esi

  v3 = (IUnknown **)((char *)this + 40);
  if ( !SHIsSameObject(punk, *((_DWORD ***)this + 10)) )
  {
    IUnknown_SetSite(*v3, 0);
    SafeRelease<IUnknown>((ElementWrapper **)this + 10);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
    *((_DWORD *)this + 13) = 0;
    if ( punk )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))punk->QueryInterface)(
        punk->QueryInterface,
        punk,
        &_GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac,
        (char *)this + 44);
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, char *))punk->QueryInterface)(
        punk->QueryInterface,
        punk,
        &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
        (char *)this + 48);
      IUnknown_SetSite(punk, (IUnknown *)this + 1);
      IUnknown_GetWindow(punk, (HWND *)this + 13);
      *((_DWORD *)this + 10) = punk;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))punk->AddRef)(punk->AddRef, punk);
    }
  }
}
