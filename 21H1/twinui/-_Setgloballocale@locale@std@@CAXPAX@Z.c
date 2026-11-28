/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPAX@Z @ 0x101272EE
 * Callers:
 *     ?_Init@locale@std@@CAPAV_Locimp@12@_N@Z @ 0x10127155 (-_Init@locale@std@@CAPAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x101279DD (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __cdecl std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_1043BDBC )
  {
    byte_1043BDBC = 1;
    _Atexit(tidy_global);
  }
  dword_1043BD9C = (int)a1;
}
