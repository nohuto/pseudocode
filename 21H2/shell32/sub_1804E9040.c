/*
 * XREFs of sub_1804E9040 @ 0x1804E9040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 */

__int64 sub_1804E9040()
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_1804E5BE4();
  if ( (int)result < 0 )
    return sub_1800D1940((int)retaddr, 1829, (int)"shell\\shell32\\unicpp\\newmenu.cpp", result);
  return result;
}
