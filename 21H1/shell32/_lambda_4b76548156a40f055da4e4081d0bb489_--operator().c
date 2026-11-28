/*
 * XREFs of _lambda_4b76548156a40f055da4e4081d0bb489_::operator() @ 0x6999A88C
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF (-_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ @ 0x6994D079 (-FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AAEJXZ @ 0x69C01635 (-ClearDesktopSorting@CListViewHost@@AAEJXZ.c)
 */

void *__thiscall lambda_4b76548156a40f055da4e4081d0bb489_::operator()(CListViewHost **this)
{
  void *updated; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*this + 112));
  if ( (int)updated >= 0 )
  {
    updated = (void *)IconLayoutEngine::UpdateView((CListViewHost *)((char *)*this + 112), 0, *(_BYTE *)this + 112);
    if ( (int)updated >= 0 )
    {
      if ( (*((_BYTE *)*this + 612) & 1) != 0 )
        return 0;
      updated = (void *)CListViewHost::ClearDesktopSorting(*this);
      if ( (int)updated >= 0 )
        return 0;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
    updated,
    v4,
    v5,
    savedregs);
  return updated;
}
