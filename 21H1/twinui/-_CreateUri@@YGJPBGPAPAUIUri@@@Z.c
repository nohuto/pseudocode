/*
 * XREFs of ?_CreateUri@@YGJPBGPAPAUIUri@@@Z @ 0x103E9175
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

int __fastcall _CreateUri(const WCHAR *a1, _DWORD *a2)
{
  int result; // eax
  DWORD_PTR v4; // [esp-8h] [ebp-1014h]
  IUri **v5; // [esp+0h] [ebp-100Ch]
  DWORD pcchResult; // [esp+4h] [ebp-1008h] BYREF
  WCHAR pszResult[2048]; // [esp+8h] [ebp-1004h] BYREF

  *a2 = 0;
  result = CoInternetCombineUrl(L"ms-appx:///", a1, 0x8000000u, pszResult, 0x800u, &pcchResult, 0);
  if ( result >= 0 )
  {
    HIDWORD(v4) = a2;
    LODWORD(v4) = 0;
    return CreateUri(pszResult, 0x4000u, v4, v5);
  }
  return result;
}
