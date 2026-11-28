/*
 * XREFs of ?OnSelectedItemChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF240
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 */

int __stdcall CReadingPaneModuleInner::OnSelectedItemChanged(IUnknown **this)
{
  CReadingPaneModuleHost *v1; // ecx

  CReadingPaneModuleInner::_Update(this - 36);
  v1 = (CReadingPaneModuleHost *)this[4];
  if ( v1 )
    CReadingPaneModuleHost::Update(v1, 1);
  return 0;
}
