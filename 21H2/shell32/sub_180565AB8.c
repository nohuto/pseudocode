/*
 * XREFs of sub_180565AB8 @ 0x180565AB8
 * Callers:
 *     sub_180558EF8 @ 0x180558EF8 (sub_180558EF8.c)
 *     sub_18056A8B0 @ 0x18056A8B0 (sub_18056A8B0.c)
 *     sub_18056D210 @ 0x18056D210 (sub_18056D210.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18052EA5C @ 0x18052EA5C (sub_18052EA5C.c)
 */

COLORREF __fastcall sub_180565AB8(HDC hdc, LONG *a2, COLORREF a3)
{
  COLORREF v5; // eax
  LONG v6; // edx
  COLORREF v7; // edi
  LONG v8; // ecx
  LONG v9; // edx
  RECT v11; // [rsp+40h] [rbp-20h] BYREF

  v5 = SetBkColor(hdc, a3);
  v6 = a2[1];
  v7 = v5;
  v11.left = *a2;
  v11.right = a2[2];
  v11.bottom = v6 + 1;
  v11.top = v6;
  sub_18052EA5C(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v8 = *a2;
  v11.top = a2[1];
  v11.right = v8 + 1;
  v11.bottom = a2[3];
  v11.left = v8;
  sub_18052EA5C(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v11.right = a2[2];
  v11.left = v11.right - 1;
  v11.top = a2[1];
  v11.bottom = a2[3];
  sub_18052EA5C(hdc, 0, 0, 2u, &v11, 0LL, 0);
  v9 = a2[3];
  v11.left = *a2;
  v11.top = v9 - 1;
  v11.right = a2[2];
  v11.bottom = v9;
  sub_18052EA5C(hdc, 0, 0, 2u, &v11, 0LL, 0);
  return SetBkColor(hdc, v7);
}
