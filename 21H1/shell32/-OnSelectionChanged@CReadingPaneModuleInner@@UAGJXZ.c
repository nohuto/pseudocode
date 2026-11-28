/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF270
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IAEXXZ @ 0x698C2D54 (-_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IAEXXZ.c)
 */

int __stdcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v1; // ecx

  if ( *((_DWORD *)this + 5) && *((_DWORD *)this + 8) )
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 144), (int)this);
  CReadingPaneModuleInner::_Update((IUnknown **)this - 36);
  v1 = (CReadingPaneModuleHost *)*((_DWORD *)this + 4);
  if ( v1 )
    CReadingPaneModuleHost::Update(v1, 0);
  return 0;
}
