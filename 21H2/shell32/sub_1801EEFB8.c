/*
 * XREFs of sub_1801EEFB8 @ 0x1801EEFB8
 * Callers:
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 * Callees:
 *     <none>
 */

signed int sub_1801EEFB8()
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
