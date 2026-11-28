/*
 * XREFs of ?AnimateSetMenuPos@@YGXPAUHWND__@@PAUtagRECT@@IIH@Z @ 0x69CD1472
 * Callers:
 *     ?_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z @ 0x69CD25AC (-_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SlideAnimate@@YGXPAUHWND__@@PAUtagRECT@@II@Z @ 0x69CD1CDE (-SlideAnimate@@YGXPAUHWND__@@PAUtagRECT@@II@Z.c)
 */

void __userpurge AnimateSetMenuPos(
        int *a1@<edx>,
        HWND a2@<ecx>,
        UINT uFlags,
        struct tagRECT *a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  HWND v9; // ecx
  unsigned int v10; // [esp+0h] [ebp-14h]
  unsigned int v11; // [esp+4h] [ebp-10h]
  int pvParam; // [esp+Ch] [ebp-8h] BYREF

  if ( a5
    || (a1[2] - *a1) * (a1[3] - a1[1]) > 120000
    || (pvParam = 0, SystemParametersInfoW(0x1002u, 0, &pvParam, 0), !pvParam) )
  {
    SetWindowPos(a2, HWND_MESSAGE|0x2, *a1, a1[1], a1[2] - *a1, a1[3] - a1[1], uFlags | 0x40);
  }
  else
  {
    SetWindowPos(a2, HWND_MESSAGE|0x2, *a1, a1[1], a1[2] - *a1, a1[3] - a1[1], uFlags);
    pvParam = 0;
    SystemParametersInfoW(0x1012u, 0, &pvParam, 0);
    if ( pvParam )
      AnimateWindow(a2, 0xAFu, 0x80000u);
    else
      SlideAnimate(v9, a4, v10, v11);
  }
}
