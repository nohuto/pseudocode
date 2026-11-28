/*
 * XREFs of sub_1803DA040 @ 0x1803DA040
 * Callers:
 *     sub_1803DA900 @ 0x1803DA900 (sub_1803DA900.c)
 * Callees:
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_1800F8374 @ 0x1800F8374 (sub_1800F8374.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803DA040(__int64 a1, int a2, __int64 *a3, _DWORD *a4)
{
  int v4; // ebx
  __int64 v6; // r9
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  if ( !*(_DWORD *)(a1 + 88) && (*a4 & 0x1000000) != 0 && a2 && a3 )
  {
    *a4 &= 0x1000000u;
    if ( sub_1800F602C((unsigned __int16 *)*a3) )
    {
      v4 = sub_1800F8374(*a3, 0, pszPath, v6, 0LL, 0LL, 0);
      if ( v4 >= 0 )
        return !PathFileExistsW(pszPath) ? 0x80004005 : 0;
    }
  }
  else
  {
    *a4 &= 4u;
  }
  return (unsigned int)v4;
}
