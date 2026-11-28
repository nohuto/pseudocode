/*
 * XREFs of ?OnDestroy@CCIDGroupControl@@UAEXXZ @ 0x698C86D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

void __thiscall CCIDGroupControl::OnDestroy(CCIDGroupControl *this)
{
  void *v2; // [esp-4h] [ebp-8h]
  void *v3; // [esp-4h] [ebp-8h]

  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 34);
  CoTaskMemFree(*((LPVOID *)this + 35));
  v2 = (void *)*((_DWORD *)this + 36);
  *((_DWORD *)this + 35) = 0;
  CoTaskMemFree(v2);
  v3 = (void *)*((_DWORD *)this + 37);
  *((_DWORD *)this + 36) = 0;
  CoTaskMemFree(v3);
  *((_DWORD *)this + 37) = 0;
  DirectUI::Element::OnDestroy(this);
}
