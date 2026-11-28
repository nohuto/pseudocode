/*
 * XREFs of sub_18010BCF4 @ 0x18010BCF4
 * Callers:
 *     sub_18010BC5C @ 0x18010BC5C (sub_18010BC5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18010BCF4(HINSTANCE a1, UINT a2, __int64 a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)a3 = 0;
  LoadStringW(a1, a2, Buffer, 260);
  return SHStrDupW(Buffer, (LPWSTR *)(a3 + 8));
}
