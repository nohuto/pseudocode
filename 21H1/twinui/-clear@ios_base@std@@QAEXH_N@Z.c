/*
 * XREFs of ?clear@ios_base@std@@QAEXH_N@Z @ 0x10255CFE
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x1024E255 (--$-6GU-$char_traits@G@std@@@std@@YGAAV-$basic_ostream@GU-$char_traits@G@std@@@0@AAV10@PBG@Z.c)
 *     ??0?$basic_istream@GU?$char_traits@G@std@@@std@@QAE@PAV?$basic_streambuf@GU?$char_traits@G@std@@@1@_N@Z @ 0x1024F2C9 (--0-$basic_istream@GU-$char_traits@G@std@@@std@@QAE@PAV-$basic_streambuf@GU-$char_traits@G@std@@.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@J@Z @ 0x1024FB46 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@J@Z.c)
 *     ?_Init@ios_base@std@@IAEXXZ @ 0x10255801 (-_Init@ios_base@std@@IAEXXZ.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEXXZ @ 0x10255AF6 (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEXXZ.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV12@XZ @ 0x102567A4 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV12@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@H@Z @ 0x10299669 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QAEAAV01@H@Z.c)
 * Callees:
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z @ 0x1024F531 (--0failure@ios_base@std@@QAE@PBDABVerror_code@2@@Z.c)
 */

void __userpurge std::ios_base::clear(std::ios_base *this@<ecx>, int a2@<ebx>, char a3, bool a4)
{
  int v4; // eax
  int v5; // ecx
  _DWORD v6[2]; // [esp+4h] [ebp-1Ch] BYREF
  _BYTE v7[20]; // [esp+Ch] [ebp-14h] BYREF
  int savedregs; // [esp+20h] [ebp+0h] BYREF

  v4 = a3 & 0x17;
  *((_DWORD *)this + 3) = v4;
  v5 = v4 & *((_DWORD *)this + 4);
  if ( v5 )
  {
    if ( a4 )
      _CxxThrowException(0, 0);
    v6[0] = 1;
    v6[1] = &std::_Error_objects<int>::_Iostream_object;
    if ( (v5 & 4) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)v7,
        a2,
        (int)&savedregs,
        "ios_base::badbit set",
        (const struct std::error_code *)v6);
    }
    else if ( (v5 & 2) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)v7,
        a2,
        (int)&savedregs,
        "ios_base::failbit set",
        (const struct std::error_code *)v6);
    }
    else
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)v7,
        a2,
        (int)&savedregs,
        "ios_base::eofbit set",
        (const struct std::error_code *)v6);
    }
    _CxxThrowException(v7, (_ThrowInfo *)&_TI4_AVfailure_ios_base_std__);
  }
}
