/*
 * XREFs of ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021AB7C
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180209D7C (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::catch$1 @ 0x180209EF9 (_std--operator___unsigned_short_std--char_traits_unsigned_short____--_1_--catch$1.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x18020DCD4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2 @ 0x18020DE28 (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--catch$2.c)
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18021A17C (-_Osfx@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAXXZ.c)
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ @ 0x18021B9D8 (-flush@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV12@XZ.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18021BB20 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x180273C9C (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2_0 @ 0x180273DEE (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___-_ea_180273DEE.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800BA4D3 (_CxxThrowException_0.c)
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x18020CA38 (--0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z.c)
 */

void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  int v3; // eax
  int v4; // edx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  void ***v7; // [rsp+28h] [rbp-38h]
  _BYTE pExceptionObject[48]; // [rsp+30h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 5);
  v4 = a2 & 0x17;
  *((_DWORD *)this + 4) = v4;
  v5 = v4 & v3;
  if ( v5 )
  {
    if ( a3 )
      throw;
    v6 = 1;
    if ( (v5 & 4) != 0 )
    {
      v7 = std::_Error_objects<int>::_Iostream_object;
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::badbit set",
        (const struct std::error_code *)&v6);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    v7 = std::_Error_objects<int>::_Iostream_object;
    if ( (v5 & 2) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::failbit set",
        (const struct std::error_code *)&v6);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    std::ios_base::failure::failure(
      (std::ios_base::failure *)pExceptionObject,
      "ios_base::eofbit set",
      (const struct std::error_code *)&v6);
    throw (std::ios_base::failure *)pExceptionObject;
  }
}
