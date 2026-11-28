/*
 * XREFs of ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0CAutoFont@@QAE@PAVElement@DirectUI@@PAUHDC__@@@Z @ 0x69CF1B81 (--0CAutoFont@@QAE@PAVElement@DirectUI@@PAUHDC__@@@Z.c)
 *     ?DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1CB1 (-DUI_GetContentRect@@YGXPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 *     ?DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1DA4 (-DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYST.c)
 *     ?Release@CAutoFont@@QAEXXZ @ 0x69CF2210 (-Release@CAutoFont@@QAEXXZ.c)
 */

LONG __fastcall DUI_GetContentStringSize(HDC a1, DirectUI::Element *a2)
{
  LONG v3; // esi
  int v4; // ecx
  int DTFormatFlags; // eax
  _DWORD v7[4]; // [esp+10h] [ebp-40h] BYREF
  LPWSTR lpchText; // [esp+20h] [ebp-30h]
  struct DirectUI::Value *v9; // [esp+24h] [ebp-2Ch] BYREF
  HDC hdc; // [esp+28h] [ebp-28h]
  tagRECT v11; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT rc; // [esp+3Ch] [ebp-14h] BYREF

  hdc = a1;
  v3 = 0;
  v9 = 0;
  lpchText = (LPWSTR)DirectUI::Element::GetContentString(a2, &v9);
  if ( lpchText )
  {
    CAutoFont::CAutoFont((CAutoFont *)v7, a2, hdc);
    if ( v7[0] )
    {
      DUI_GetContentRect(a2, &v11);
      rc.left = 0;
      rc.top = 0;
      rc.bottom = 0;
      rc.right = v11.right - v11.left;
      DTFormatFlags = DUI_GetDTFormatFlags(a2, v4);
      DrawTextExW(hdc, lpchText, -1, &rc, DTFormatFlags | 0x400, 0);
      v3 = rc.right - rc.left;
    }
    CAutoFont::Release((CAutoFont *)v7);
  }
  CValuePtr::~CValuePtr(&v9);
  return v3;
}
