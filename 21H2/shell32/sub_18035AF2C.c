/*
 * XREFs of sub_18035AF2C @ 0x18035AF2C
 * Callers:
 *     sub_180359A10 @ 0x180359A10 (sub_180359A10.c)
 *     sub_18035A170 @ 0x18035A170 (sub_18035A170.c)
 *     sub_18035A380 @ 0x18035A380 (sub_18035A380.c)
 *     sub_18035AAE8 @ 0x18035AAE8 (sub_18035AAE8.c)
 *     sub_18035AD40 @ 0x18035AD40 (sub_18035AD40.c)
 *     sub_18035B594 @ 0x18035B594 (sub_18035B594.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18035AF2C(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  _QWORD lParam[12]; // [rsp+20h] [rbp-88h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  memset(&lParam[1], 0, 0x50uLL);
  v7 = *(HWND *)(a1 + 88);
  HIDWORD(lParam[0]) = a2;
  LODWORD(lParam[0]) = 4;
  if ( (unsigned int)SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)lParam) )
  {
    v6 = -2147418113;
    if ( lParam[5] )
    {
      *a3 = lParam[5];
      return 0;
    }
  }
  return v6;
}
