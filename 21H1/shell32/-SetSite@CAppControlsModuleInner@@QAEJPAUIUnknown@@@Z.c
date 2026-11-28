/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DDB84
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UAGJXZ @ 0x698DD910 (-LayoutInitialized@CAppControlsModule@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __thiscall CAppControlsModuleInner::SetSite(CAppControlsModuleInner *this, struct IUnknown *a2)
{
  _DWORD *v3; // edi

  v3 = (_DWORD *)((char *)this + 136);
  if ( a2 != *((struct IUnknown **)this + 34) )
  {
    SafeRelease<IUnknown>((char *)this + 136);
    if ( a2 )
    {
      *v3 = a2;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0;
}
