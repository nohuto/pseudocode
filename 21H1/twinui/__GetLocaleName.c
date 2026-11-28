/*
 * XREFs of __GetLocaleName @ 0x101278E6
 * Callers:
 *     __Getctype @ 0x1012738C (__Getctype.c)
 *     __Getcvt @ 0x101273FB (__Getcvt.c)
 * Callees:
 *     <none>
 */

wchar_t *__cdecl _GetLocaleName(int Category)
{
  wchar_t *result; // eax

  result = __wsetlocale(Category, 0);
  if ( result )
  {
    if ( *result == 67 )
      result = result[1] != 0 ? result : 0;
    if ( result )
      return __wcsdup(result);
  }
  return result;
}
