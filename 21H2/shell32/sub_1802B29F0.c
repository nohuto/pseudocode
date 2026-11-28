/*
 * XREFs of sub_1802B29F0 @ 0x1802B29F0
 * Callers:
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B385C @ 0x1802B385C (sub_1802B385C.c)
 * Callees:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B29F0(__int64 a1, __int64 a2, const WCHAR *a3, _DWORD *a4)
{
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  WCHAR *v9; // rcx
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  v7 = sub_1800A6110(a1, a2, 1u, 0, &psz1);
  if ( v7 >= 0 )
  {
    v8 = StrCmpIW(psz1, a3);
    v9 = (WCHAR *)psz1;
    LOBYTE(v6) = v8 == 0;
    *a4 = v6;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
