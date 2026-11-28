/*
 * XREFs of ?OnDestroy@CDisplayElement@@UAEXXZ @ 0x698E5F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CDisplayElement::OnDestroy(CDisplayElement *this)
{
  int v2; // edx

  SafeRelease<IUnknown>((char *)this + 136);
  v2 = *((_DWORD *)this + 36);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 52))(*(_DWORD *)(*(_DWORD *)v2 + 52), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 36);
  DirectUI::Element::OnDestroy(this);
}
