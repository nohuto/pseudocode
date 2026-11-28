/*
 * XREFs of ?seekoff@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MAE?AV?$fpos@H@2@_JHH@Z @ 0x100D1C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__stdcall std::basic_streambuf<unsigned short>::seekoff(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  _DWORD *result; // eax

  result = a1;
  *a1 = std::_BADOFF;
  a1[1] = -1;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = 0;
  return result;
}
