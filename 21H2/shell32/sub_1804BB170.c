/*
 * XREFs of sub_1804BB170 @ 0x1804BB170
 * Callers:
 *     sub_1804BB450 @ 0x1804BB450 (sub_1804BB450.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234F64 @ 0x180234F64 (sub_180234F64.c)
 *     sub_1804BCD10 @ 0x1804BCD10 (sub_1804BCD10.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BB170(__int64 a1, WCHAR *a2, _QWORD *a3)
{
  WCHAR *v4; // rdi
  int v6; // ebx
  __int64 v7; // rcx
  void *v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-268h] BYREF
  __int64 v11; // [rsp+28h] [rbp-260h]
  __int64 v12; // [rsp+30h] [rbp-258h]
  int v13; // [rsp+38h] [rbp-250h]
  LPVOID pv; // [rsp+40h] [rbp-248h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = sub_1800C70F0(a1);
      if ( v6 >= 0 )
      {
        if ( PathIsFileSpecW(v4) )
        {
          v6 = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(a1 + 48), v4);
          if ( v6 < 0 )
            return (unsigned int)v6;
          v4 = pszPathOut;
        }
        if ( (SHELL32_850(*(WCHAR **)(a1 + 48), v4) & 4) != 0 )
        {
          v13 = 0;
          pv = 0LL;
          v6 = sub_1804BCD10(v7, v4, v10);
          if ( v6 >= 0 )
          {
            a3[1] = v12;
            *a3 = v11;
            v6 = sub_180234F64((const WCHAR *)pv, v4, (__int64)a3);
          }
          v8 = pv;
          pv = 0LL;
          CoTaskMemFree(v8);
        }
        else
        {
          return (unsigned int)-2147024809;
        }
      }
    }
  }
  return (unsigned int)v6;
}
