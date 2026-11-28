/*
 * XREFs of sub_18023A23C @ 0x18023A23C
 * Callers:
 *     sub_180235938 @ 0x180235938 (sub_180235938.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 *     sub_180234B08 @ 0x180234B08 (sub_180234B08.c)
 *     sub_180235350 @ 0x180235350 (sub_180235350.c)
 *     sub_180237020 @ 0x180237020 (sub_180237020.c)
 *     sub_180237D18 @ 0x180237D18 (sub_180237D18.c)
 */

__int64 __fastcall sub_18023A23C(PROPVARIANT *propvarIn, PROPVARIANT *a2, int a3, LCID a4, int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const WCHAR *v11; // r14
  HANDLE ProcessHeap; // rax
  WCHAR *v13; // rbx
  __int64 v14; // r9
  DWORD v15; // edx
  int NLSString; // eax
  int v17; // r12d
  WCHAR *v18; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-58h] BYREF
  LPCWSTR v21; // [rsp+48h] [rbp-50h] BYREF

  LODWORD(lpStringSource) = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v11 = lpStringValue;
  if ( a3 != 7 )
  {
    if ( a3 == 8 )
    {
      v15 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != 9 )
      {
        if ( a3 == 10 )
        {
          LOBYTE(v8) = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL) < 0;
        }
        else if ( a3 == 11 )
        {
          LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
        }
        else if ( (unsigned int)(a3 - 12) <= 1 )
        {
          ProcessHeap = GetProcessHeap();
          v21 = (LPCWSTR)HeapAlloc(ProcessHeap, 8u, 0x230uLL);
          v13 = (WCHAR *)v21;
          if ( v21 )
          {
            *((_DWORD *)v21 + 2) = 1;
            *(_QWORD *)v13 = &off_1805C9708;
            *((_QWORD *)v13 + 67) = 0LL;
            *((_DWORD *)v13 + 137) = a3;
          }
          else
          {
            v13 = 0LL;
          }
          if ( v13 )
          {
            if ( (int)sub_180235350((__int64)v13, v11, a4, a5) >= 0 )
            {
              sub_180237D18((__int64)v13, (__int64)v9, &lpStringSource, v14);
              v8 = (unsigned int)lpStringSource;
            }
            sub_180237020(v13);
          }
        }
        return v8;
      }
      v15 = a5 | 0x400000;
    }
    NLSString = FindNLSString(a4, v15, v9, -1, lpStringValue, -1, 0LL);
LABEL_27:
    LOBYTE(v8) = NLSString >= 0;
    return v8;
  }
  if ( a4 != 1042 || (unsigned int)sub_180234B08((PMAPPING_SERVICE_INFO *)&qword_1807040B0, v9) )
    goto LABEL_26;
  v17 = sub_180232EA8((PMAPPING_SERVICE_INFO *)&qword_1807040C0, v9, (char **)&lpStringSource);
  if ( v17 >= 0 )
  {
    v17 = sub_180232EA8((PMAPPING_SERVICE_INFO *)&qword_1807040C0, v11, (char **)&v21);
    if ( v17 >= 0 )
    {
      v18 = (WCHAR *)v21;
      LOBYTE(v8) = FindNLSString(0x412u, a5 | 0x100000, lpStringSource, -1, v21, -1, 0LL) >= 0;
      CoTaskMemFree(v18);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v17 )
  {
LABEL_26:
    NLSString = FindNLSString(a4, a5 | 0x100000, v9, -1, v11, -1, 0LL);
    v8 = 0;
    goto LABEL_27;
  }
  return v8;
}
