/*
 * XREFs of ?SelectDefaultMenuItem@CInputDialExperienceManager@@UAGJ_KIPAE@Z @ 0x10290C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z @ 0x102A23FB (-SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z.c)
 */

void *__stdcall CInputDialExperienceManager::SelectDefaultMenuItem(
        CInputDialExperienceManager *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  InputDialMenuStateModel *v4; // ecx
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v4 = (InputDialMenuStateModel *)*((_DWORD *)this + 65);
  HIBYTE(v9) = 0;
  v5 = (void *)InputDialMenuStateModel::SelectSystemMenuItem(v4, (HWND)a2, a3, (bool *)&v9 + 3);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    *a4 = HIBYTE(v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      557,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5,
      v8,
      v9,
      savedregs);
    return v6;
  }
}
