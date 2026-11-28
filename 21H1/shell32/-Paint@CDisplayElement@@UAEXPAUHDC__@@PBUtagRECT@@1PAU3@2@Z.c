/*
 * XREFs of ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z @ 0x698BD0F6 (-PropCtrlToDrawTextFlags@@YGIHPAUHDC__@@@Z.c)
 *     ?WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x698BD7C0 (-WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z @ 0x698BEA97 (-UpdatePropertyPosFlagsFromElement@@YGXPAUIPropertyControlBase@@PAVElement@DirectUI@@@Z.c)
 *     ?GetPosFlagsFromElement@@YGHPAVElement@DirectUI@@@Z @ 0x698BEAF0 (-GetPosFlagsFromElement@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IAEXPAUHDC__@@PAUHFONT__@@PAVFontCache@DirectUI@@@Z @ 0x698BF795 (-_UninitFont@CDisplayElement@@IAEXPAUHDC__@@PAUHFONT__@@PAVFontCache@DirectUI@@@Z.c)
 *     ?_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z @ 0x698BF7DC (-_InitFont@CDisplayElement@@IAEXPAUHDC__@@PAPAUHFONT__@@PAPAVFontCache@DirectUI@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDisplayElement::Paint(
        int **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  HDC v6; // esi
  struct DirectUI::Element *v8; // esi
  void (__thiscall *v9)(_DWORD, struct DirectUI::Element *, int, int); // edi
  bool IsRTL; // al
  int *v11; // ecx
  HRESULT (__thiscall *v12)(void *, CPropertyControlBase *, HDC, const struct tagRECT *, int); // edi
  HDC v13; // ecx
  DirectUI::Value *Value; // edi
  __int16 PosFlagsFromElement; // ax
  COLORREF TextColor; // esi
  const unsigned __int16 *String; // eax
  const WCHAR *v18; // eax
  COLORREF v19; // [esp-4h] [ebp-38h]
  UINT v20; // [esp-4h] [ebp-38h]
  HGDIOBJ v21; // [esp+Ch] [ebp-28h]
  struct DirectUI::FontCache *v22; // [esp+10h] [ebp-24h] BYREF
  HGDIOBJ h; // [esp+14h] [ebp-20h] BYREF
  HDC v24; // [esp+18h] [ebp-1Ch]
  UINT format; // [esp+1Ch] [ebp-18h]
  tagRECT rc; // [esp+20h] [ebp-14h] BYREF

  v6 = hdc;
  v24 = hdc;
  DirectUI::Element::Paint((DirectUI::Element *)this, hdc, a3, a4, a5, &rc);
  format = 0;
  h = 0;
  v22 = 0;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v22);
  v21 = SelectObject(hdc, h);
  if ( this[36] )
  {
    if ( !this[35] && DirectUI::Element::GetMouseFocused((DirectUI::Element *)this) )
      format = 2;
    v8 = (struct DirectUI::Element *)this[36];
    v9 = *(void (__thiscall **)(_DWORD, struct DirectUI::Element *, int, int))(*(_DWORD *)v8 + 36);
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v9(v9, v8, IsRTL ? 0x200 : 0, 512);
    UpdatePropertyPosFlagsFromElement((int)this, this[36], v8);
    v11 = this[36];
    v6 = v24;
    v12 = *(HRESULT (__thiscall **)(void *, CPropertyControlBase *, HDC, const struct tagRECT *, int))(*v11 + 68);
    if ( v12 == CPropertyControlBase::WindowlessDraw )
      CPropertyControlBase::WindowlessDraw(v11, (CPropertyControlBase *)v11, v24, &rc, format);
    else
      v12(v12, (CPropertyControlBase *)v11, v24, &rc, format);
  }
  else
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
              2,
              0);
    if ( DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((DirectUI::Element *)this);
      format = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((DirectUI::Element *)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        v19 = TextColor;
        v6 = v24;
        DUIDrawShadowText(v24, String, -1, &rc, format, v19);
      }
      else
      {
        v20 = format;
        v18 = DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v18, -1, &rc, v20);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(v6, v21);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v13, (HFONT)h, v22);
}
