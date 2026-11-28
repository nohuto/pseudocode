/*
 * XREFs of ?_New_Locimp@_Locimp@locale@std@@CAPAV123@_N@Z @ 0x101272C9
 * Callers:
 *     ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155 (-_Init@locale@std@@CAPAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??0_Locimp@locale@std@@AAE@_N@Z @ 0x10126FDE (--0_Locimp@locale@std@@AAE@_N@Z.c)
 */

struct std::locale::_Locimp *__cdecl std::locale::_Locimp::_New_Locimp(bool a1)
{
  std::locale::_Locimp *v1; // eax

  v1 = (std::locale::_Locimp *)operator new(0x20u);
  if ( v1 )
    return std::locale::_Locimp::_Locimp(v1, a1);
  else
    return 0;
}
