/*
 * XREFs of sub_18023A874 @ 0x18023A874
 * Callers:
 *     sub_1802369B0 @ 0x1802369B0 (sub_1802369B0.c)
 *     sub_1802369C0 @ 0x1802369C0 (sub_1802369C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232E38 @ 0x180232E38 (sub_180232E38.c)
 */

__int64 __fastcall sub_18023A874(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  __int64 result; // rax
  int v6; // ecx
  const WCHAR *lpStringValue; // rcx
  __int64 v8; // r9
  __int64 cchValue; // rax
  WCHAR *v10; // rdi
  __int64 v11; // r9
  BOOL v12; // ecx
  const WCHAR *v13; // r8
  __int64 v14; // r9
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-28h] BYREF

  result = 1LL;
  if ( !*(_DWORD *)(a1 + 544) )
  {
    v6 = *(_DWORD *)(a1 + 548) - 12;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0LL;
      if ( *(_QWORD *)(a1 + 536) )
      {
        if ( (int)sub_180232E38((__int64)&qword_1807040C0, a3, a2, &lpStringSource) >= 0 )
        {
          lpStringValue = *(const WCHAR **)(a1 + 536);
          v8 = -1LL;
          cchValue = -1LL;
          do
            ++cchValue;
          while ( lpStringValue[cchValue] );
          v10 = (WCHAR *)lpStringSource;
          do
            ++v8;
          while ( lpStringSource[v8] );
          *(_DWORD *)(a1 + 544) = FindNLSString(
                                    *(_DWORD *)(a1 + 552),
                                    *(_DWORD *)(a1 + 556) | 0x100000,
                                    lpStringSource,
                                    v8,
                                    lpStringValue,
                                    cchValue,
                                    0LL) >= 0;
          CoTaskMemFree(v10);
        }
        return 0LL;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(a1 + 12 + 2 * v11) );
      v12 = FindNLSString(*(_DWORD *)(a1 + 552), *(_DWORD *)(a1 + 556) | 0x100000, a3, a2, (LPCWSTR)(a1 + 12), v11, 0LL) >= 0;
    }
    else
    {
      v13 = (const WCHAR *)(a1 + 12);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      v12 = CompareStringW(*(_DWORD *)(a1 + 552), *(_DWORD *)(a1 + 556), v13, v14, a3, a2) == 2;
    }
    *(_DWORD *)(a1 + 544) = v12;
    return 0LL;
  }
  return result;
}
