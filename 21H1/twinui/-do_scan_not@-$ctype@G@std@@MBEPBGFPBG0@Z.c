/*
 * XREFs of ?do_scan_not@?$ctype@G@std@@MBEPBGFPBG0@Z @ 0x102565E0
 * Callers:
 *     <none>
 * Callees:
 *     ?is@?$ctype@G@std@@QBE_NFG@Z @ 0x10256944 (-is@-$ctype@G@std@@QBE_NFG@Z.c)
 */

unsigned __int16 *__stdcall std::ctype<unsigned short>::do_scan_not(int a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  while ( a2 != a3 && (unsigned __int8)std::ctype<unsigned short>::is(a1, *a2) )
    ++a2;
  return a2;
}
