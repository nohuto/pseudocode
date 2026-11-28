/*
 * XREFs of sub_1800C8068 @ 0x1800C8068
 * Callers:
 *     sub_1800C7E20 @ 0x1800C7E20 (sub_1800C7E20.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800C8068(int a1, const WCHAR *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  const WCHAR *v6; // r9
  HRESULT result; // eax
  __int64 v8; // rax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = L"Volume";
  if ( a1 == 1 )
    v6 = L"KnownFolder";
  result = PathCchCombine(pszPathOut, 0x104uLL, L"BitBucket", v6);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPathOut, 0x104uLL, a2);
    if ( result >= 0 )
    {
      LODWORD(v8) = PathIsRootW_0((LPCWSTR)1);
      *a5 = v8;
      if ( v8 )
        return 0;
      else
        return sub_1800B4744();
    }
  }
  return result;
}
