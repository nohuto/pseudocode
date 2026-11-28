/*
 * XREFs of sub_1804EBE7C @ 0x1804EBE7C
 * Callers:
 *     sub_1804E7EC0 @ 0x1804E7EC0 (sub_1804E7EC0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804ED17C @ 0x1804ED17C (sub_1804ED17C.c)
 *     sub_1804ED310 @ 0x1804ED310 (sub_1804ED310.c)
 */

WCHAR __fastcall sub_1804EBE7C(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  _BYTE *v7; // rsi
  WCHAR result; // ax
  _BYTE v9[528]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( (unsigned int)sub_1804ED17C() || (int)sub_1804ED310(*(_QWORD *)(a3 + 48), L"NonLFNFileSpec", v9, 260LL) < 0 )
  {
    if ( (int)sub_1804ED310(*(_QWORD *)(a3 + 48), L"ItemName", a4, 260LL) >= 0 )
      goto LABEL_7;
    v7 = (_BYTE *)(a2 + 20);
  }
  else
  {
    v7 = v9;
  }
  LoadStringW(hInstance, 0x766Cu, Buffer, 260);
  sub_180093F10(a4, 260LL, (const char *)Buffer, v7);
LABEL_7:
  result = SHStripMneumonicW((LPWSTR)a4);
  if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
    return sub_1800AF960(a4, 260LL, a2 + 3016);
  return result;
}
