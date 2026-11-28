/*
 * XREFs of ?OnDestroy@CMultiComplete@@UAGJXZ @ 0x69C3D660
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_DWORD *)this + 18) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 7);
  return 0;
}
