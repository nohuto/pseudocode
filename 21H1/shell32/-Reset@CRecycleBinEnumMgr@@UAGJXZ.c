/*
 * XREFs of ?Reset@CRecycleBinEnumMgr@@UAGJXZ @ 0x69B98C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CRecycleBinEnumMgr::Reset(CRecycleBinEnumMgr *this)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  *((_DWORD *)this + 4) = 0;
  return 0;
}
