/*
 * XREFs of ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QAEGG@Z @ 0x10256F32
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x1024FB1B (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QAEAAV01@G@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Pnavail@?$basic_streambuf@GU?$char_traits@G@std@@@std@@IBE_JXZ @ 0x10255B64 (-_Pnavail@-$basic_streambuf@GU-$char_traits@G@std@@@std@@IBE_JXZ.c)
 */

int __thiscall std::basic_streambuf<unsigned short>::sputc(_DWORD **this, int a2)
{
  _WORD **v3; // ecx
  _WORD *v4; // edx
  int result; // eax

  if ( std::basic_streambuf<unsigned short>::_Pnavail(this) <= 0 )
  {
    LOWORD(result) = ((int (__thiscall *)(_DWORD **, int))(*this)[3])(this, a2);
  }
  else
  {
    --*this[12];
    v3 = (_WORD **)this[8];
    v4 = (*v3)++;
    LOWORD(result) = a2;
    *v4 = a2;
  }
  return (unsigned __int16)result;
}
