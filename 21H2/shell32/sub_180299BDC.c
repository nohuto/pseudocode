/*
 * XREFs of sub_180299BDC @ 0x180299BDC
 * Callers:
 *     sub_18029A408 @ 0x18029A408 (sub_18029A408.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029A000 @ 0x18029A000 (sub_18029A000.c)
 *     sub_18029A868 @ 0x18029A868 (sub_18029A868.c)
 */

__int64 __fastcall sub_180299BDC(__int64 a1, __int64 a2)
{
  ITEMIDLIST *v4; // rcx
  LPWSTR FileNameW; // rax
  __int64 result; // rax
  __int64 v7; // rcx
  char v8[528]; // [rsp+30h] [rbp-648h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-228h] BYREF

  LoadStringW(hInstance, 0x4301u, Buffer, 260);
  v4 = *(ITEMIDLIST **)(a1 + 24);
  *(_WORD *)v8 = 0;
  if ( (int)sub_18008AEDC(v4, 0, pszPath, 0x104u, 0LL) >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    sub_180093F10(v8, 260LL, (const char *)Buffer, FileNameW);
  }
  result = sub_18029A868(a1, v8, a2);
  if ( (int)result >= 0 )
    return sub_18029A000(v7, a2);
  return result;
}
