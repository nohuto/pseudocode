/*
 * XREFs of ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x1024F74D
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 * Callees:
 *     ??1locale@std@@QAE@XZ @ 0x100A1A4E (--1locale@std@@QAE@XZ.c)
 */

void __thiscall std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(
        _DWORD *this)
{
  std::locale *v1; // esi

  v1 = (std::locale *)this[13];
  *this = &std::basic_streambuf<unsigned short>::`vftable';
  if ( v1 )
  {
    std::locale::~locale(v1);
    operator delete(v1);
  }
}
