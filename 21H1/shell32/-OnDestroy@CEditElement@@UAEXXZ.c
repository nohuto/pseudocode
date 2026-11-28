/*
 * XREFs of ?OnDestroy@CEditElement@@UAEXXZ @ 0x69BF3C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CEditElement::OnDestroy(CEditElement *this)
{
  IUnknown **v2; // ebx

  v2 = (IUnknown **)((char *)this + 252);
  *((_BYTE *)this + 288) = 1;
  if ( *((_DWORD *)this + 63) )
  {
    IUnknown_SetSite(*v2, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*v2)->__vftable[4].AddRef)(
      (*v2)->__vftable[4].AddRef,
      *v2);
    SafeRelease<IBrowserProgressSessionProvider>((int *)v2);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 62);
  SafeRelease<IUnknown>((ElementWrapper **)this + 61);
  HWNDFloat::OnDestroy((HGDIOBJ *)this);
}
