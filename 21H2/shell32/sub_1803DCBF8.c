/*
 * XREFs of sub_1803DCBF8 @ 0x1803DCBF8
 * Callers:
 *     sub_1803DBCF0 @ 0x1803DBCF0 (sub_1803DBCF0.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803DCBF8(__int64 a1, __int64 *a2)
{
  int v3; // edi
  HKEY v4; // rcx
  DWORD v6; // ebp
  DWORD v7; // edx
  int v8; // eax
  _OWORD *v9; // rbx
  __int64 v10; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-50h] BYREF
  WCHAR pszSrc[16]; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  v4 = *(HKEY *)(a1 + 144);
  if ( v4 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      cchName = 15;
      if ( RegEnumKeyExW(v4, v7, pszSrc, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      ++v6;
      v3 = -2147287032;
      if ( (int)sub_1800484CC(v10, 64, 0x14uLL, &hMem) >= 0 )
      {
        v8 = StrToIntW(pszSrc);
        v9 = hMem;
        *((_DWORD *)hMem + 4) = v8;
        if ( (unsigned int)(v8 - 2) > 0x7FFFFFFD )
        {
          v3 = 0;
        }
        else
        {
          *v9 = *(_OWORD *)*(_QWORD *)(a1 + 48);
          v3 = sub_1800FE694(a2, (__int64)v9);
          if ( v3 >= 0 )
          {
            v9 = 0LL;
            hMem = 0LL;
          }
        }
        if ( v9 )
          LocalFree(v9);
      }
      v7 = v6;
      v4 = *(HKEY *)(a1 + 144);
    }
  }
  return (unsigned int)v3;
}
