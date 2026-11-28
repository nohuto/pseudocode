/*
 * XREFs of ?IsSearchPaneInitialized@CSearchServicesProvider@@UAGJXZ @ 0x103586A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CSearchServicesProvider::IsSearchPaneInitialized(CSearchServicesProvider *this)
{
  return *((_DWORD *)this + 15) == 0;
}
