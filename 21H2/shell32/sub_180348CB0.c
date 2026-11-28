/*
 * XREFs of sub_180348CB0 @ 0x180348CB0
 * Callers:
 *     sub_18034A1CC @ 0x18034A1CC (sub_18034A1CC.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034A710 @ 0x18034A710 (sub_18034A710.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180348CB0(__int64 a1, __int64 a2, void **a3, LPWSTR *a4)
{
  HRESULT v7; // ebx
  const WCHAR *v8; // rdi
  const WCHAR *FileNameW; // rsi
  LPWSTR v10; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  LPWSTR ppwsz; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  *a3 = 0LL;
  v7 = sub_18034A710(a1 - 8);
  if ( v7 >= 0 )
  {
    v8 = (const WCHAR *)(a1 + 92);
    FileNameW = PathFindFileNameW(v8);
    v7 = -2147418113;
    if ( FileNameW != v8 )
    {
      ppwsz = 0LL;
      v7 = SHStrDupW(v8, &ppwsz);
      if ( v7 >= 0 )
      {
        v7 = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          v7 = SHCreateItemFromParsingName(ppwsz, 0LL, &riid, &ppv);
          if ( v7 >= 0 )
          {
            v7 = SHStrDupW(FileNameW, a4);
            if ( v7 >= 0 )
            {
              *a3 = ppv;
              ppv = 0LL;
            }
            sub_180034C18((__int64 *)&ppv);
          }
        }
      }
      v10 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)v7;
}
