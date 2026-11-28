/*
 * XREFs of IsProcessAnExplorer @ 0x180057740
 * Callers:
 *     sub_18002B760 @ 0x18002B760 (sub_18002B760.c)
 *     sub_1800576B0 @ 0x1800576B0 (sub_1800576B0.c)
 *     sub_1800CC240 @ 0x1800CC240 (sub_1800CC240.c)
 *     sub_18032E288 @ 0x18032E288 (sub_18032E288.c)
 *     sub_18033A740 @ 0x18033A740 (sub_18033A740.c)
 *     sub_1803CF6D0 @ 0x1803CF6D0 (sub_1803CF6D0.c)
 * Callees:
 *     sub_1800577D0 @ 0x1800577D0 (sub_1800577D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180701B84;
  if ( !dword_180701B84 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && (unsigned __int8)sub_1800577D0(Filename) )
    {
      result = 1LL;
      dword_180701B84 = 1;
      return result;
    }
    v0 = 2;
    dword_180701B84 = 2;
  }
  return v0 == 1;
}
