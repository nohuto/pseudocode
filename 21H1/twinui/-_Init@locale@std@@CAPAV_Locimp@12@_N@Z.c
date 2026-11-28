/*
 * XREFs of ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155
 * Callers:
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IAE@XZ @ 0x1024F33E (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IAE@XZ.c)
 *     ?_Init@ios_base@std@@IAEXXZ @ 0x10255801 (-_Init@ios_base@std@@IAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 *     ??4?$_Yarn@D@std@@QAEAAV01@PBD@Z @ 0x101270A8 (--4-$_Yarn@D@std@@QAEAAV01@PBD@Z.c)
 *     ?_New_Locimp@_Locimp@locale@std@@CAPAV123@_N@Z @ 0x101272C9 (-_New_Locimp@_Locimp@locale@std@@CAPAV123@_N@Z.c)
 *     ?_Setgloballocale@locale@std@@CAXPAX@Z @ 0x101272EE (-_Setgloballocale@locale@std@@CAXPAX@Z.c)
 */

struct std::locale::_Locimp *__cdecl std::locale::_Init(bool a1)
{
  struct std::locale::_Locimp *v1; // edi
  _BYTE v3[12]; // [esp+10h] [ebp-10h] BYREF
  int v4; // [esp+1Ch] [ebp-4h]

  std::_Lockit::_Lockit((std::_Lockit *)v3, 0);
  v1 = (struct std::locale::_Locimp *)dword_1043BD9C;
  v4 = 0;
  if ( !dword_1043BD9C )
  {
    v1 = std::locale::_Locimp::_New_Locimp(0);
    std::locale::_Setgloballocale(v1);
    *((_DWORD *)v1 + 4) = 63;
    std::_Yarn<char>::operator=((void **)v1 + 6, 0, "C");
    std::locale::_Locimp::_Clocptr = v1;
    (*(void (__thiscall **)(struct std::locale::_Locimp *))(*(_DWORD *)v1 + 4))(v1);
    dword_1043BDB8 = std::locale::_Locimp::_Clocptr;
  }
  if ( a1 )
    (*(void (__thiscall **)(struct std::locale::_Locimp *))(*(_DWORD *)v1 + 4))(v1);
  std::_Lockit::~_Lockit((std::_Lockit *)v3);
  return v1;
}
