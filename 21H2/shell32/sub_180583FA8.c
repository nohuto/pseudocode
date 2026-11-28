/*
 * XREFs of sub_180583FA8 @ 0x180583FA8
 * Callers:
 *     sub_18058468C @ 0x18058468C (sub_18058468C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180583FA8(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)DevObjGetClassDevs(a1, a2, 0LL, 18LL, 0LL, 0LL) )
    return GetLastError();
  return v2;
}
