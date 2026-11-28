/*
 * XREFs of sub_18049FF8C @ 0x18049FF8C
 * Callers:
 *     sub_1804A0E60 @ 0x1804A0E60 (sub_1804A0E60.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A072C @ 0x1804A072C (sub_1804A072C.c)
 *     sub_1804A0BC8 @ 0x1804A0BC8 (sub_1804A0BC8.c)
 */

__int64 (__fastcall *__fastcall sub_18049FF8C(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  HWND phwnd; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  if ( a3 == 2 )
  {
    sub_1804A072C(a1);
    sub_180074B58(*(_QWORD *)(a1 + 40), (__int64)sub_1804A0E60, 0LL);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  else if ( (a3 == 3 || a3 == 5) && IUnknown_GetWindow(*(IUnknown **)(a1 + 64), &phwnd) >= 0 )
  {
    GetClientRect(phwnd, &Rect);
    sub_1804A0BC8(a1);
  }
  return sub_180069978(a2, a3, a4, a5);
}
