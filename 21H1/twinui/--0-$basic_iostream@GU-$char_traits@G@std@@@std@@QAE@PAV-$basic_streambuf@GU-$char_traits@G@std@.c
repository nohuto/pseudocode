/*
 * XREFs of ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1024F26D
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x1024F2C9 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@@.c)
 */

_DWORD *__thiscall std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(_DWORD *this, int a2, int a3)
{
  int v5; // [esp+0h] [ebp-30h]
  int v6; // [esp+4h] [ebp-2Ch]

  std::basic_istream<unsigned short>::basic_istream<unsigned short>(a2, v5, v6);
  *(_DWORD *)((char *)this + *(_DWORD *)(this[4] + 4) + 16) = &std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(this[4] + 4) + 12) = *(_DWORD *)(this[4] + 4) - 8;
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4)) = &std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)((char *)this + *(_DWORD *)(*this + 4) - 4) = *(_DWORD *)(*this + 4) - 32;
  return this;
}
