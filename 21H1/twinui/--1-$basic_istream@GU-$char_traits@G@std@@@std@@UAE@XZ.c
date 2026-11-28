/*
 * XREFs of ??1?$basic_istream@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x100D1BF7
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1024F26D (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 * Callees:
 *     <none>
 */

int __thiscall std::basic_istream<unsigned short>::~basic_istream<unsigned short,std::char_traits<unsigned short>>(
        _DWORD *this)
{
  int v1; // edx
  int result; // eax

  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 6) + 4) - 24) = &std::basic_istream<unsigned short>::`vftable';
  v1 = *(_DWORD *)(*(this - 6) + 4);
  result = v1 - 24;
  *(_DWORD *)((char *)this + v1 - 28) = v1 - 24;
  return result;
}
