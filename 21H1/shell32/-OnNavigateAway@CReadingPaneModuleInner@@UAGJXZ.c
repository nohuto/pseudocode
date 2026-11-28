/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UAGJXZ @ 0x698F5C30
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QAEXXZ @ 0x698F5C50 (-NavigateAway@CReadingPaneModuleHost@@QAEXXZ.c)
 */

int __stdcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v1; // ecx

  v1 = (CReadingPaneModuleHost *)*((_DWORD *)this + 3);
  if ( v1 )
    CReadingPaneModuleHost::NavigateAway(v1);
  *((_DWORD *)this + 5) = 0;
  return 0;
}
