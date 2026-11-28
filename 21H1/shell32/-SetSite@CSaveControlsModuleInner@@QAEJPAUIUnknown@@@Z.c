/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DD8BF
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UAGJXZ @ 0x698DD880 (-LayoutInitialized@CSaveControlsModule@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __thiscall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  _DWORD *v3; // edi

  v3 = (_DWORD *)((char *)this + 132);
  if ( a2 != *((struct IUnknown **)this + 33) )
  {
    SafeRelease<IUnknown>((char *)this + 132);
    if ( a2 )
    {
      *v3 = a2;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
      CSaveControlsModuleInner::_CreateControls(this);
    }
  }
  return 0;
}
