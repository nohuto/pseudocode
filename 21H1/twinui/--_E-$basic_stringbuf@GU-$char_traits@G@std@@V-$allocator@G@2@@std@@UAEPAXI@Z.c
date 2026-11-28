/*
 * XREFs of ??_E?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAEPAXI@Z @ 0x1024FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 *     ?_Tidy@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IAEXXZ @ 0x10255C16 (-_Tidy@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@IAEXXZ.c)
 */

_DWORD *__thiscall std::basic_stringbuf<unsigned short>::`vector deleting destructor'(_DWORD *this, char a2)
{
  std::locale *v3; // edi

  *this = &std::basic_stringbuf<unsigned short>::`vftable';
  std::basic_stringbuf<unsigned short>::_Tidy(this);
  v3 = (std::locale *)this[13];
  *this = &std::basic_streambuf<unsigned short>::`vftable';
  if ( v3 )
  {
    std::locale::~locale(v3);
    operator delete(v3);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
