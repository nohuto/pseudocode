/*
 * XREFs of ?OnDestroy@CAppControlHost@@UAEXXZ @ 0x698C87F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  int v2; // edx

  DirectUI::Element::RemoveListener(this, this != 0 ? (CAppControlHost *)((char *)this + 216) : 0);
  *((_BYTE *)this + 224) = 1;
  v2 = *((_DWORD *)this + 55);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 55);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 57);
  HWNDFloat::OnDestroy(this);
}
