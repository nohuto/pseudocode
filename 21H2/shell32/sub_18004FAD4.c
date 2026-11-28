/*
 * XREFs of sub_18004FAD4 @ 0x18004FAD4
 * Callers:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_18000EBC0 @ 0x18000EBC0 (sub_18000EBC0.c)
 *     sub_18004FA34 @ 0x18004FA34 (sub_18004FA34.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180087244 @ 0x180087244 (sub_180087244.c)
 *     sub_180087BD0 @ 0x180087BD0 (sub_180087BD0.c)
 *     sub_18012EDE4 @ 0x18012EDE4 (sub_18012EDE4.c)
 *     sub_1801500D0 @ 0x1801500D0 (sub_1801500D0.c)
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_180203FC0 @ 0x180203FC0 (sub_180203FC0.c)
 *     sub_180216E10 @ 0x180216E10 (sub_180216E10.c)
 *     sub_180248A30 @ 0x180248A30 (sub_180248A30.c)
 *     sub_180248DAC @ 0x180248DAC (sub_180248DAC.c)
 *     sub_180249B20 @ 0x180249B20 (sub_180249B20.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 *     sub_1802A7150 @ 0x1802A7150 (sub_1802A7150.c)
 *     sub_1802B0780 @ 0x1802B0780 (sub_1802B0780.c)
 *     sub_18037B6A0 @ 0x18037B6A0 (sub_18037B6A0.c)
 *     sub_18037B714 @ 0x18037B714 (sub_18037B714.c)
 *     sub_18037C33C @ 0x18037C33C (sub_18037C33C.c)
 *     sub_1803CFA70 @ 0x1803CFA70 (sub_1803CFA70.c)
 *     sub_1804053A8 @ 0x1804053A8 (sub_1804053A8.c)
 *     sub_18040646C @ 0x18040646C (sub_18040646C.c)
 *     sub_18040664C @ 0x18040664C (sub_18040664C.c)
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 *     sub_1804A128C @ 0x1804A128C (sub_1804A128C.c)
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 *     sub_180587AE0 @ 0x180587AE0 (sub_180587AE0.c)
 *     sub_180596BB0 @ 0x180596BB0 (sub_180596BB0.c)
 *     sub_1805A22EC @ 0x1805A22EC (sub_1805A22EC.c)
 * Callees:
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

HSTRING_HEADER *__fastcall sub_18004FAD4(HSTRING_HEADER *hstringHeader, const WCHAR **a2)
{
  HSTRING *v2; // r9
  const WCHAR *v4; // rcx
  unsigned __int64 v5; // rax
  HRESULT StringReference; // eax

  v2 = (HSTRING *)&hstringHeader[1];
  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v4 = *a2;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    sub_180202B44(2147942934LL);
    __debugbreak();
  }
  if ( (int)v5 + 1 < (unsigned int)v5 )
  {
    sub_180202B44(2147942934LL);
    __debugbreak();
  }
  StringReference = WindowsCreateStringReference(v4, v5, hstringHeader, v2);
  if ( StringReference < 0 )
  {
    sub_180202B44((unsigned int)StringReference);
    JUMPOUT(0x18004FB3ELL);
  }
  return hstringHeader;
}
