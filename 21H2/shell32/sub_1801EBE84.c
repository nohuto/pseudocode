/*
 * XREFs of sub_1801EBE84 @ 0x1801EBE84
 * Callers:
 *     sub_1801F6C68 @ 0x1801F6C68 (sub_1801F6C68.c)
 *     sub_180362614 @ 0x180362614 (sub_180362614.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801ED444 @ 0x1801ED444 (sub_1801ED444.c)
 */

void __fastcall sub_1801EBE84(unsigned int a1, char *a2)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-78h] BYREF
  WCHAR Buffer[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( a2 )
  {
    *(_WORD *)a2 = 0;
    if ( LoadStringW(hInstance, 0x314Du, Buffer, 40) )
    {
      if ( (int)sub_1801ED444(a1, v4) >= 0 )
        sub_180093F10(a2, 40LL, (const char *)Buffer, v4);
    }
  }
}
