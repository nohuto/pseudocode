/*
 * XREFs of sub_18030D700 @ 0x18030D700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18030D860 @ 0x18030D860 (sub_18030D860.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030D700(__int64 a1, const WCHAR *a2, unsigned int a3, unsigned int a4, int a5)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147467259;
  if ( a2 )
  {
    ppv = 0LL;
    v8 = SHCreateItemFromParsingName(a2, 0LL, &riid, &ppv);
    if ( v8 >= 0 )
      v8 = sub_18030D860(a1, ppv, a3, a4, a5);
    sub_180006170((__int64 *)&ppv);
  }
  return (unsigned int)v8;
}
