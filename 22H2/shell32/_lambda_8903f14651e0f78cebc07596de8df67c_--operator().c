/*
 * XREFs of _lambda_8903f14651e0f78cebc07596de8df67c_::operator() @ 0x180132A08
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804529B8 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180046FFC (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800C3454 (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18044C5A8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_8903f14651e0f78cebc07596de8df67c_::operator()(CListViewHost **a1)
{
  int updated; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 216));
  if ( updated < 0 )
  {
    v3 = 2619LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 216), 0LL);
  if ( updated < 0 )
  {
    v3 = 2620LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 1032) & 1) == 0 )
  {
    updated = CListViewHost::ClearDesktopSorting(*a1);
    if ( updated < 0 )
    {
      v3 = 2628LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
