/*
 * XREFs of ?IconDataAt@WorkspaceData@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18001AEC4
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x18001AD20 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180037DE4 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WorkspaceData::IconDataAt(WorkspaceData *this, __int64 a2, struct IconGridItemWorker **a3)
{
  int PtrAt; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 80, a2, a3);
  v4 = PtrAt;
  if ( PtrAt >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v6);
  return v4;
}
