/*
 * XREFs of sub_18033B240 @ 0x18033B240
 * Callers:
 *     sub_18032A910 @ 0x18032A910 (sub_18032A910.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_18033C310 @ 0x18033C310 (sub_18033C310.c)
 *     sub_1803F481C @ 0x1803F481C (sub_1803F481C.c)
 *     sub_1803F5748 @ 0x1803F5748 (sub_1803F5748.c)
 */

__int64 __fastcall sub_18033B240(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  unsigned __int64 v4; // rcx
  signed int v5; // eax
  _WORD v7[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = -2147467259;
  if ( *(_BYTE *)(a1 + 152) )
    return (unsigned int)v2;
  v3 = sub_1803F5748(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 104));
  if ( !(unsigned __int8)sub_18033C310(300000LL, v3 != 0, *(_QWORD *)(a1 + 40), a1 + 40)
    && *(_QWORD *)(a1 + 104) > 0x1388uLL )
  {
    return (unsigned int)v2;
  }
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 > 0x5265C00 )
  {
    if ( LoadStringW(hInstance, 0x80AEu, (LPWSTR)(a1 + 160), 260) )
    {
      v2 = 0;
      goto LABEL_11;
    }
    v5 = sub_1800B4744();
  }
  else
  {
    v7[0] = 0;
    v2 = sub_1803F481C(v4, v7, 260LL);
    if ( v2 < 0 )
      goto LABEL_11;
    v5 = sub_180238F30(0x8083u, (LPWSTR)(a1 + 160), 0x104u, v7);
  }
  v2 = v5;
LABEL_11:
  if ( v2 >= 0 && !*(_BYTE *)(a1 + 158) )
    v2 = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 48);
  return (unsigned int)v2;
}
