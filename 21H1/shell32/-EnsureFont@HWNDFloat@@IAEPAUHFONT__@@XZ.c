/*
 * XREFs of ?EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ @ 0x698D21B5
 * Callers:
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 *     ?SyncFont@HWNDFloat@@IAEXXZ @ 0x698D2187 (-SyncFont@HWNDFloat@@IAEXXZ.c)
 *     ?CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z @ 0x69BF3860 (-CreateHWND@CEditElement@@MAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HFONT __usercall HWNDFloat::EnsureFont@<eax>(HWNDFloat *this@<ecx>, int a2@<edi>)
{
  HWNDFloat *v2; // esi
  int (__thiscall ***FontCache)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD); // eax
  int FontStyle; // ebx
  int FontWeight; // edi
  int FontSize; // esi
  const unsigned __int16 *FontFace; // eax
  void *v8; // esi
  size_t v10; // [esp-Ch] [ebp-84h]
  int (__thiscall ***v11)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // [esp+4h] [ebp-74h]
  int (__thiscall *v12)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD); // [esp+8h] [ebp-70h]
  int FontQuality; // [esp+Ch] [ebp-6Ch]
  struct DirectUI::Value *v15; // [esp+14h] [ebp-64h] BYREF
  LOGFONTW pv; // [esp+18h] [ebp-60h] BYREF

  v2 = this;
  if ( !*((_DWORD *)this + 46) )
  {
    FontCache = (int (__thiscall ***)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD))GetFontCache();
    v11 = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))FontCache;
    if ( FontCache )
    {
      HIDWORD(v10) = a2;
      v12 = **FontCache;
      FontQuality = DirectUI::Element::GetFontQuality(v2);
      FontStyle = DirectUI::Element::GetFontStyle(v2);
      FontWeight = DirectUI::Element::GetFontWeight(v2);
      FontSize = DirectUI::Element::GetFontSize(v2);
      FontFace = DirectUI::Element::GetFontFace(this, &v15);
      v8 = (void *)v12(v11, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
      DirectUI::Value::Release(v15);
      LODWORD(v10) = 92;
      memset(&pv, 0, v10);
      GetObjectW(v8, 92, &pv);
      ((void (__thiscall *)(int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD)))(*v11)[1])(v11);
      v2 = this;
      *((_DWORD *)this + 46) = CreateFontIndirectW(&pv);
    }
  }
  return (HFONT)*((_DWORD *)v2 + 46);
}
