/*
 * XREFs of sub_1802B385C @ 0x1802B385C
 * Callers:
 *     sub_1802B1660 @ 0x1802B1660 (sub_1802B1660.c)
 *     sub_1802B1690 @ 0x1802B1690 (sub_1802B1690.c)
 * Callees:
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B2870 @ 0x1802B2870 (sub_1802B2870.c)
 *     sub_1802B2938 @ 0x1802B2938 (sub_1802B2938.c)
 *     sub_1802B29F0 @ 0x1802B29F0 (sub_1802B29F0.c)
 *     sub_1802B346C @ 0x1802B346C (sub_1802B346C.c)
 */

__int64 __fastcall sub_1802B385C(__int64 a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v10; // r15d
  int v11; // eax
  WCHAR *v12; // rdi
  int v13; // eax
  _BOOL8 v14; // rcx
  int v15; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF

  v10 = -2147024809;
  if ( a2 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        *a6 = 0;
        v10 = sub_1802B346C(a2, a3, a4, a5, (LPVOID *)&psz1);
        if ( v10 >= 0 )
        {
          v11 = sub_1800A6110(a1, (__int64)a2, a3, a4, &psz2);
          v12 = (WCHAR *)psz1;
          v10 = v11;
          if ( v11 < 0 )
          {
LABEL_19:
            CoTaskMemFree(v12);
            return (unsigned int)v10;
          }
          v13 = StrCmpIW(psz1, psz2);
          v14 = v13 == 0;
          *a6 = v14;
          if ( v13 )
          {
            if ( a3 )
            {
              if ( a3 == 1 )
              {
                if ( a4 == 2 )
                  goto LABEL_18;
                v15 = sub_1802B29F0(a1, (__int64)v12, psz2, &psz1);
              }
              else
              {
                if ( a3 != 3 || a4 == 2 )
                  goto LABEL_18;
                v15 = sub_1802B2870(v14, (__int64)v12, psz2, &psz1);
              }
LABEL_16:
              if ( v15 >= 0 )
                *a6 = (_DWORD)psz1;
              goto LABEL_18;
            }
            if ( a4 != 2 )
            {
              v15 = sub_1802B2938((const WCHAR *)v14, (__int64)v12, (__int64)psz2, &psz1);
              goto LABEL_16;
            }
          }
LABEL_18:
          CoTaskMemFree((LPVOID)psz2);
          goto LABEL_19;
        }
      }
    }
  }
  return (unsigned int)v10;
}
