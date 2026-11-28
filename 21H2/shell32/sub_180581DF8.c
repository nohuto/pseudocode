/*
 * XREFs of sub_180581DF8 @ 0x180581DF8
 * Callers:
 *     sub_180582050 @ 0x180582050 (sub_180582050.c)
 *     sub_180582464 @ 0x180582464 (sub_180582464.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 */

_QWORD *__fastcall sub_180581DF8(_QWORD *a1, DirectUI::Element *a2, __int64 a3)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall **v7)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v13; // rax
  HDC v14; // rcx
  struct DirectUI::Value *v16; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  a1[2] = 0LL;
  a1[1] = FontCache;
  a1[3] = a3;
  if ( FontCache )
  {
    v16 = 0LL;
    v7 = *FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v16);
    v13 = (void *)(*v7)(a1[1], FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *a1 = v13;
    if ( v13 )
    {
      v14 = (HDC)a1[3];
      if ( v14 )
        a1[2] = SelectObject(v14, v13);
    }
    sub_180324978(&v16);
  }
  return a1;
}
