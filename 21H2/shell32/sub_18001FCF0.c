/*
 * XREFs of sub_18001FCF0 @ 0x18001FCF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001FCF0(__int64 a1, HMENU a2, UINT a3, unsigned int a4, __int64 a5, __int16 a6)
{
  __int64 result; // rax
  UINT_PTR v7; // rsi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-C8h] BYREF

  result = 0LL;
  v7 = a4;
  if ( (a6 & 0x100) != 0 && (a6 & 3) == 0 )
  {
    LoadStringW(hInstance, 0x7678u, Buffer, 80);
    InsertMenuW(a2, a3, 0x400u, v7, Buffer);
    return 1LL;
  }
  return result;
}
