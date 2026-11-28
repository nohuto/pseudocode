/*
 * XREFs of ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UAE@XZ @ 0x1024F6F5
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UAE@XZ @ 0x1024F76E (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UAE@XZ.c)
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@UAEPAXI@Z @ 0x1024FCFA (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(
        _DWORD *this)
{
  int v2; // ecx
  int result; // eax

  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 8) + 4) - 32) = &std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 8) + 4) - 36) = *(_DWORD *)(*(this - 8) + 4) - 32;
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 4) + 4) - 16) = &std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 4) + 4) - 20) = *(_DWORD *)(*(this - 4) + 4) - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*(this - 8) + 4) - 32) = &std::basic_istream<unsigned short>::`vftable';
  v2 = *(_DWORD *)(*(this - 8) + 4);
  result = v2 - 24;
  *(_DWORD *)((char *)this + v2 - 36) = v2 - 24;
  return result;
}
