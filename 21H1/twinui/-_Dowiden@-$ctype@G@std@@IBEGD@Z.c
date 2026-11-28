/*
 * XREFs of ?_Dowiden@?$ctype@G@std@@IBEGD@Z @ 0x10255028
 * Callers:
 *     ?do_widen@?$ctype@G@std@@MBEGD@Z @ 0x10256720 (-do_widen@-$ctype@G@std@@MBEGD@Z.c)
 *     ?do_widen@?$ctype@G@std@@MBEPBDPBD0PAG@Z @ 0x10256730 (-do_widen@-$ctype@G@std@@MBEPBDPBD0PAG@Z.c)
 * Callees:
 *     __Mbrtowc @ 0x101274E1 (__Mbrtowc.c)
 */

int __thiscall std::ctype<unsigned short>::_Dowiden(_Cvtvec *this, char a2)
{
  bool v2; // sf
  int result; // eax
  size_t v4; // [esp-Ch] [ebp-14h]
  int v5; // [esp+0h] [ebp-8h] BYREF
  wchar_t v6; // [esp+4h] [ebp-4h] BYREF

  HIDWORD(v4) = &v5;
  LODWORD(v4) = 1;
  v2 = _Mbrtowc(&v6, &a2, v4, (mbstate_t *)&this->_Isleadbyte[16], 0) < 0;
  result = 0xFFFF;
  if ( !v2 )
    return v6;
  return result;
}
