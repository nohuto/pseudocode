/*
 * XREFs of sub_18003242C @ 0x18003242C
 * Callers:
 *     sub_18002F4F0 @ 0x18002F4F0 (sub_18002F4F0.c)
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_180032144 @ 0x180032144 (sub_180032144.c)
 *     sub_1800322D8 @ 0x1800322D8 (sub_1800322D8.c)
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 *     sub_180077C98 @ 0x180077C98 (sub_180077C98.c)
 *     sub_180077DE4 @ 0x180077DE4 (sub_180077DE4.c)
 *     sub_180093540 @ 0x180093540 (sub_180093540.c)
 *     sub_1800B1D6C @ 0x1800B1D6C (sub_1800B1D6C.c)
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 *     sub_1800CB948 @ 0x1800CB948 (sub_1800CB948.c)
 *     sub_1800CBAB0 @ 0x1800CBAB0 (sub_1800CBAB0.c)
 *     sub_1800CC914 @ 0x1800CC914 (sub_1800CC914.c)
 *     sub_1800CD8C0 @ 0x1800CD8C0 (sub_1800CD8C0.c)
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 *     sub_1800EFF70 @ 0x1800EFF70 (sub_1800EFF70.c)
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_18012DFEC @ 0x18012DFEC (sub_18012DFEC.c)
 *     sub_18024DB7C @ 0x18024DB7C (sub_18024DB7C.c)
 *     sub_18027B600 @ 0x18027B600 (sub_18027B600.c)
 *     sub_1802947E8 @ 0x1802947E8 (sub_1802947E8.c)
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_1802C6294 @ 0x1802C6294 (sub_1802C6294.c)
 *     sub_1802EF1D0 @ 0x1802EF1D0 (sub_1802EF1D0.c)
 *     sub_1803332C0 @ 0x1803332C0 (sub_1803332C0.c)
 *     sub_18033C198 @ 0x18033C198 (sub_18033C198.c)
 *     sub_1803F5830 @ 0x1803F5830 (sub_1803F5830.c)
 *     sub_1803FB2D0 @ 0x1803FB2D0 (sub_1803FB2D0.c)
 *     sub_1804375C4 @ 0x1804375C4 (sub_1804375C4.c)
 *     sub_180492AFC @ 0x180492AFC (sub_180492AFC.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 *     sub_180500354 @ 0x180500354 (sub_180500354.c)
 *     sub_180506BFC @ 0x180506BFC (sub_180506BFC.c)
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 *     sub_18052D89C @ 0x18052D89C (sub_18052D89C.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_18057C814 @ 0x18057C814 (sub_18057C814.c)
 *     sub_180599780 @ 0x180599780 (sub_180599780.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18003242C(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int16 a4, _DWORD *a5)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  DWORD v11; // [rsp+44h] [rbp-24h] BYREF
  DWORD v12; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(a1, a2, a3, ((a4 & 0x100) << 8) | 0x10000012, &v11, &v10, &v12);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v11 == 4 )
    {
      if ( v10 <= 1 )
      {
        v8 = 0;
        v9 = v10 == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        v6 = 0;
        *a5 = v8;
        return v6;
      }
    }
    else if ( v12 == 4 && (unsigned __int16)(v10 - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)v10 == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
