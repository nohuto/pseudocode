/*
 * XREFs of ?GetContentSize@CDisplayElement@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x698BF690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UninitFont@CDisplayElement@@IAEXPAUHDC__@@PAUHFONT__@@PAVFontCache@DirectUI@@@Z @ 0x698BF795 (-_UninitFont@CDisplayElement@@IAEXPAUHDC__@@PAUHFONT__@@PAVFontCache@DirectUI@@@Z.c)
 *     ?_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z @ 0x698BF7DC (-_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall CDisplayElement::GetContentSize(
        CDisplayElement *this,
        _DWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        DirectUI::DCSurface *a5)
{
  _DWORD *v5; // ebx
  HDC HDC; // eax
  HDC v8; // eax
  HGDIOBJ v9; // eax
  int v10; // ecx
  void *v11; // ebx
  int v12; // esi
  void (__thiscall *v13)(_DWORD, int, int, HDC, _DWORD *, _DWORD *); // edi
  HDC v14; // eax
  HDC v15; // eax
  HDC v16; // ecx
  _DWORD *cx; // eax
  struct DirectUI::FontCache *v20; // [esp+1Ch] [ebp-18h] BYREF
  DirectUI::DCSurface *v21; // [esp+20h] [ebp-14h]
  HGDIOBJ h; // [esp+24h] [ebp-10h] BYREF
  _DWORD v23[2]; // [esp+28h] [ebp-Ch] BYREF

  v5 = a2;
  *a2 = 0;
  a2[1] = 0;
  v21 = a5;
  if ( *((_DWORD *)this + 36) )
  {
    h = 0;
    v20 = 0;
    HDC = DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_InitFont(this, HDC, (HFONT *)&h, &v20);
    v8 = DirectUI::DCSurface::GetHDC(a5);
    v9 = SelectObject(v8, h);
    v10 = *((_DWORD *)this + 36);
    v11 = v9;
    v23[0] = a3;
    v23[1] = a4;
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v10 + 36))(
      *(_DWORD *)(*(_DWORD *)v10 + 36),
      v10,
      0,
      48);
    v12 = *((_DWORD *)this + 36);
    v13 = *(void (__thiscall **)(_DWORD, int, int, HDC, _DWORD *, _DWORD *))(*(_DWORD *)v12 + 16);
    v14 = DirectUI::DCSurface::GetHDC(v21);
    v13(v13, v12, 1, v14, v23, a2);
    v15 = DirectUI::DCSurface::GetHDC(v21);
    SelectObject(v15, v11);
    DirectUI::DCSurface::GetHDC(v21);
    CDisplayElement::_UninitFont(this, v16, (HFONT)h, v20);
    return a2;
  }
  else
  {
    cx = (_DWORD *)DirectUI::Element::GetContentSize(this, v23, a3, a4).cx;
    *a2 = *cx;
    a2[1] = cx[1];
  }
  return v5;
}
