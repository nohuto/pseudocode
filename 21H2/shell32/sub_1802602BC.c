/*
 * XREFs of sub_1802602BC @ 0x1802602BC
 * Callers:
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 *     sub_1802601D0 @ 0x1802601D0 (sub_1802601D0.c)
 */

__int64 __fastcall sub_1802602BC(unsigned __int64 uID, HWND a2, int a3, HINSTANCE a4)
{
  unsigned int v4; // edi
  WCHAR *v8; // rbx
  __int64 v10; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0;
  v8 = (WCHAR *)uID;
  if ( uID < 0x10000 )
  {
    if ( !LoadStringW(hInstance, uID, Buffer, 260) )
      return v4;
    v8 = Buffer;
  }
  if ( v8 )
  {
    LODWORD(v10) = 0;
    if ( a3 )
      return (unsigned int)sub_1802601D0((__int64)v8, a2, a3, a4);
    v4 = sub_180124C1C(0LL, (__int64)a2, (__int64)v8, 1u, 2, (__int64)&v10, (__int64)a4);
    if ( !v4 && (_DWORD)v10 != 1223 )
      return (unsigned int)sub_1802601D0((__int64)v8, a2, a3, a4);
  }
  return v4;
}
