/*
 * XREFs of ?IconDataAt@WorkspaceData@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x69D0CD9F
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z @ 0x699A7E55 (-UpdateIconInternals@DesktopData@@AAEJPAUIconGridItem@@I@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall WorkspaceData::IconDataAt(WorkspaceData *this, unsigned int a2, struct IconGridItemWorker **a3)
{
  void *PtrAt; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt((_DWORD *)this + 13, a2, a3);
  v4 = PtrAt;
  if ( (int)PtrAt >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    PtrAt,
    v6,
    v7,
    savedregs);
  return v4;
}
