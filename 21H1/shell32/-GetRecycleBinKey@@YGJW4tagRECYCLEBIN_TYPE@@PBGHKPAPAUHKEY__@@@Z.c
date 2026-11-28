/*
 * XREFs of ?GetRecycleBinKey@@YGJW4tagRECYCLEBIN_TYPE@@PBGHKPAPAUHKEY__@@@Z @ 0x6991AE1B
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetRecycleBinKey(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  const WCHAR *v5; // eax
  int result; // eax
  int v8; // eax
  bool v9; // sf
  size_t v10; // [esp-Ch] [ebp-224h]
  size_t v11; // [esp-8h] [ebp-220h]
  const WCHAR *v12; // [esp+0h] [ebp-218h]
  const WCHAR *v13; // [esp+0h] [ebp-218h]
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v5 = L"Volume";
  if ( a1 == 1 )
    v5 = L"KnownFolder";
  HIDWORD(v10) = L"BitBucket";
  LODWORD(v10) = 260;
  result = PathCchCombine(pszPathOut, v10, v5, v12);
  if ( result >= 0 )
  {
    HIDWORD(v11) = a2;
    LODWORD(v11) = 260;
    result = PathCchAppend(pszPathOut, v11, v13);
    if ( result >= 0 )
    {
      v8 = SHGetShellKeyEx(1, pszPathOut, 1, 131103);
      *a5 = v8;
      if ( v8 )
      {
        return 0;
      }
      else
      {
        result = GetLastError();
        v9 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v9 = result < 0;
        }
        if ( !v9 )
          return -2147467259;
      }
    }
  }
  return result;
}
