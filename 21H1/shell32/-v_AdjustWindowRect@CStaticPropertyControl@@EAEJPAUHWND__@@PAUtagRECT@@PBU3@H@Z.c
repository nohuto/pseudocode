/*
 * XREFs of ?v_AdjustWindowRect@CStaticPropertyControl@@EAEJPAUHWND__@@PAUtagRECT@@PBU3@H@Z @ 0x69B2DA80
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     ?AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z @ 0x69BE8F1E (-AdjustRectToFit@@YGXPAUtagRECT@@PBU1@@Z.c)
 *     ?GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z @ 0x69BE8FD5 (-GetFontLineHeight@@YGJPAUHWND__@@PAUHFONT__@@PAUHDC__@@@Z.c)
 */

int __userpurge CStaticPropertyControl::v_AdjustWindowRect@<eax>(
        CStaticPropertyControl *this@<ecx>,
        HFONT a2@<esi>,
        HWND a3,
        struct tagRECT *lpRect,
        const struct tagRECT *a5,
        int a6)
{
  int FontLineHeight; // eax
  int v8; // [esp-4h] [ebp-Ch]
  struct tagRECT *v9; // [esp-4h] [ebp-Ch]
  HDC v10; // [esp+0h] [ebp-8h]
  struct tagRECT *v11; // [esp+0h] [ebp-8h]
  const struct tagRECT *v12; // [esp+0h] [ebp-8h]

  if ( !*((_DWORD *)this + 52) )
  {
    FontLineHeight = GetFontLineHeight(0, a2, v10);
    AdjustRectForPropCtrlFlags(FontLineHeight, lpRect, v8, v11);
    AdjustWindowRectEx(lpRect, 0x44000000u, 0, 0);
    AdjustRectToFit(v9, v12);
  }
  return 0;
}
