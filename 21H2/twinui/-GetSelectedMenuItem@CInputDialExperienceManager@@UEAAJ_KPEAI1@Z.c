/*
 * XREFs of ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z @ 0x180268010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x180281524 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::GetSelectedMenuItem(
        InputDialMenuStateModel **this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int ActiveItem; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ActiveItem = InputDialMenuStateModel::GetActiveItem(this[49], a2, a3, a4);
  v5 = ActiveItem;
  if ( ActiveItem >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x253,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)ActiveItem);
  return v5;
}
