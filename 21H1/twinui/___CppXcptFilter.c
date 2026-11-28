/*
 * XREFs of ___CppXcptFilter @ 0x10126056
 * Callers:
 *     __DllMainCRTStartup @ 0x10126076 (__DllMainCRTStartup.c)
 * Callees:
 *     __XcptFilter @ 0x101267B2 (__XcptFilter.c)
 */

int __cdecl __CppXcptFilter(int a1, int a2)
{
  if ( a1 == -529697949 )
    return _XcptFilter(-529697949, a2);
  else
    return 0;
}
