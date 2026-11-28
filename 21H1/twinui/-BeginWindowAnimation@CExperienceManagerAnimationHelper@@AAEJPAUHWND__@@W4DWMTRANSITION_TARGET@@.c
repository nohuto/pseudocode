/*
 * XREFs of ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AAEJPAUHWND__@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB74
 * Callers:
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CExperienceManagerAnimationHelper::BeginWindowAnimation(
        HWND *this,
        BOOL *pfIsRemoting,
        int a3,
        DWORD *pDwGeneration,
        unsigned int a5,
        char *a6,
        int a7,
        int a8)
{
  HWND v9; // eax
  void *v10; // eax
  void *v11; // esi
  BOOL v13; // [esp+0h] [ebp-4h]
  int retaddr; // [esp+8h] [ebp+4h]

  if ( DwmpBeginTransitionRequestWithGUID(this[1], (INT)(this + 2), v13) < 0 )
    return 0;
  *(_BYTE *)this = 1;
  DwmpTransitionWindowWithRects(pfIsRemoting, (BOOL *)(a3 | 0x2000000), pDwGeneration);
  v9 = this[6];
  if ( !v9 )
    return 0;
  v10 = (void *)DwmpTransitionWindow(*((_DWORD *)v9 + 4), (UUID *)0x40002B);
  v11 = v10;
  if ( (int)v10 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    152,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v10,
    a5,
    a6,
    a7);
  return v11;
}
