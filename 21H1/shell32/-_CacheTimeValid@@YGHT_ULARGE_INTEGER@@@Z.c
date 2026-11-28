/*
 * XREFs of ?_CacheTimeValid@@YGHT_ULARGE_INTEGER@@@Z @ 0x69ABEECD
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall _CacheTimeValid(union _ULARGE_INTEGER a1)
{
  int v1; // ecx
  _FILETIME SystemTimeAsFileTime; // [esp+0h] [ebp-Ch] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v1 = 0;
  if ( *(_QWORD *)&SystemTimeAsFileTime >= a1.QuadPart )
    return *(_QWORD *)&SystemTimeAsFileTime - a1.QuadPart <= 0x5F5E100;
  return v1;
}
