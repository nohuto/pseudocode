/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18010AF20
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x18010AE40 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18010AF84 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(CAppControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 208);
  if ( a2 != *((struct IUnknown **)this + 26) )
  {
    SafeRelease<IShellView>(v2);
    if ( a2 )
    {
      *v2 = (__int64)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
