/*
 * XREFs of ?OnContentsChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1930
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 */

int __stdcall CReadingPaneModuleInner::OnContentsChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v1; // ecx

  CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 144));
  v1 = (CReadingPaneModuleHost *)*((_DWORD *)this + 4);
  if ( v1 )
    CReadingPaneModuleHost::Update(v1, 0);
  return 0;
}
