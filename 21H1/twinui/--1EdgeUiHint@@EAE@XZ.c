/*
 * XREFs of ??1EdgeUiHint@@EAE@XZ @ 0x10238814
 * Callers:
 *     ??_GEdgeUiHint@@EAEPAXI@Z @ 0x10238880 (--_GEdgeUiHint@@EAEPAXI@Z.c)
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2 (-DestroyHint@EdgeUiHint@@AAEX_N@Z.c)
 */

void __thiscall EdgeUiHint::~EdgeUiHint(EdgeUiHint *this)
{
  void *v2; // eax

  *(_DWORD *)this = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  *((_DWORD *)this + 3) = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  EdgeUiHint::DestroyHint(this, 1);
  v2 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v2 )
    DeleteObject(v2);
  *((_DWORD *)this + 5) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
