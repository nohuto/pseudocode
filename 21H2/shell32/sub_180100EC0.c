/*
 * XREFs of sub_180100EC0 @ 0x180100EC0
 * Callers:
 *     sub_180100920 @ 0x180100920 (sub_180100920.c)
 *     sub_180100E6C @ 0x180100E6C (sub_180100E6C.c)
 *     sub_18043B160 @ 0x18043B160 (sub_18043B160.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180100EC0(DirectUI::Element *a1)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v4)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v10; // rbx
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-A8h] BYREF
  LOGFONTW pv; // [rsp+50h] [rbp-98h] BYREF

  if ( !*((_QWORD *)a1 + 34) )
  {
    FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
    v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
    if ( FontCache )
    {
      v4 = **FontCache;
      FontQuality = DirectUI::Element::GetFontQuality(a1);
      FontStyle = DirectUI::Element::GetFontStyle(a1);
      FontWeight = DirectUI::Element::GetFontWeight(a1);
      FontSize = DirectUI::Element::GetFontSize(a1);
      FontFace = DirectUI::Element::GetFontFace(a1, &v12);
      v10 = (void *)v4(v3, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
      DirectUI::Value::Release(v12);
      memset(&pv, 0, sizeof(pv));
      GetObjectW(v10, 92, &pv);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD)))(*v3)[1])(v3);
      *((_QWORD *)a1 + 34) = CreateFontIndirectW(&pv);
    }
  }
  return *((_QWORD *)a1 + 34);
}
