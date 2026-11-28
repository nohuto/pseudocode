/*
 * XREFs of ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 */

_DWORD *__thiscall std::basic_streambuf<unsigned short>::`vector deleting destructor'(_DWORD *this, char a2)
{
  std::locale *v3; // edi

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
