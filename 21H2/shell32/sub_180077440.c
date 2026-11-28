/*
 * XREFs of sub_180077440 @ 0x180077440
 * Callers:
 *     sub_180077248 @ 0x180077248 (sub_180077248.c)
 *     sub_180077308 @ 0x180077308 (sub_180077308.c)
 * Callees:
 *     sub_180077584 @ 0x180077584 (sub_180077584.c)
 *     sub_1800BA8F8 @ 0x1800BA8F8 (sub_1800BA8F8.c)
 *     sub_1800D3E7C @ 0x1800D3E7C (sub_1800D3E7C.c)
 */

__int64 __fastcall sub_180077440(HMODULE *a1)
{
  HMODULE v2; // rsi
  int v3; // ebx
  void *v5; // rcx
  LPCWSTR pszStr2; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h]
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
    *a1 = 0LL;
  v2 = (HMODULE)sub_1800BA8F8((LPWSTR *)&pszStr2);
  if ( v2 )
  {
    v3 = 0;
    EnterCriticalSection(&stru_180704C48);
    if ( !hMem || StrCmpICW((LPCWSTR)hMem, pszStr2) )
    {
      v3 = sub_1800D3E7C(v2);
      if ( v3 >= 0 )
      {
        v3 = sub_180077584(pszStr2, &v8);
        if ( v3 < 0 )
        {
          v5 = v7;
        }
        else
        {
          LocalFree(hMem);
          hMem = v8;
          LocalFree(qword_1807027B8);
          v5 = 0LL;
          qword_1807027B8 = v7;
        }
        LocalFree(v5);
      }
    }
    LeaveCriticalSection(&stru_180704C48);
    CoTaskMemFree((LPVOID)pszStr2);
    if ( v3 >= 0 && a1 )
      *a1 = v2;
    else
      FreeLibrary(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
