/*
 * XREFs of sub_1802D9CB0 @ 0x1802D9CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D8DD0 @ 0x1802D8DD0 (sub_1802D8DD0.c)
 *     sub_1802D9044 @ 0x1802D9044 (sub_1802D9044.c)
 *     sub_1802D91C8 @ 0x1802D91C8 (sub_1802D91C8.c)
 *     sub_1802D9364 @ 0x1802D9364 (sub_1802D9364.c)
 */

__int64 (__fastcall *__fastcall sub_1802D9CB0(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *lpMem))(__int64, _QWORD, __int64, __int64)
{
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = a3;
  v7 = a3;
  v8 = a2;
  switch ( (_DWORD)a2 )
  {
    case 8:
      sub_1802D9044((__int64)lpMem);
      break;
    case 0x82:
      sub_180074B58((__int64)a1, (__int64)sub_1802D9CB0, a5);
      if ( lpMem )
        sub_1802D8DD0(lpMem);
      break;
    case 0x102:
      if ( !(unsigned int)sub_1802D91C8((__int64)lpMem, a2, &v11, a4) )
        return 0LL;
      v7 = v11;
      break;
    case 0x113:
      if ( a3 == 472 )
      {
        sub_1802D9044((__int64)lpMem);
        return 0LL;
      }
      break;
    case 0x302:
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_1802D9364((__int64)lpMem, a1, a3, a4);
    default:
      return sub_180069978((__int64)a1, v8, v7, a4);
  }
  return sub_180069978((__int64)a1, v8, v7, a4);
}
