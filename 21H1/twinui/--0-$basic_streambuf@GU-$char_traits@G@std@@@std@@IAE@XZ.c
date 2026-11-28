/*
 * XREFs of ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IAE@XZ @ 0x1024F33E
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@H@Z @ 0x1024F405 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@H@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155 (-_Init@locale@std@@CAPAV_Locimp@12@_N@Z.c)
 */

_DWORD *__thiscall std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(_DWORD *this)
{
  _DWORD *v2; // edi

  *this = &std::basic_streambuf<unsigned short>::`vftable';
  v2 = operator new(4u);
  if ( v2 )
    *v2 = std::locale::_Init(1);
  else
    v2 = 0;
  this[13] = v2;
  this[3] = this + 1;
  this[4] = this + 2;
  this[7] = this + 5;
  this[8] = this + 6;
  this[11] = this + 9;
  this[12] = this + 10;
  this[2] = 0;
  *(_DWORD *)this[8] = 0;
  *(_DWORD *)this[12] = 0;
  *(_DWORD *)this[3] = 0;
  *(_DWORD *)this[7] = 0;
  *(_DWORD *)this[11] = 0;
  return this;
}
