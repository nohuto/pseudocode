/*
 * XREFs of sub_180596130 @ 0x180596130
 * Callers:
 *     sub_180427170 @ 0x180427170 (sub_180427170.c)
 * Callees:
 *     _o__wcstoui64 @ 0x18011549C (_o__wcstoui64.c)
 *     sub_180596060 @ 0x180596060 (sub_180596060.c)
 */

__int64 __fastcall sub_180596130(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  size_t v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // eax

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
    return (unsigned int)sub_180596060(lpString1, a2, a3);
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return (unsigned int)sub_180596060(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = wcsspn(&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v7 != 6 || a2 != 8) && (v7 != 8 || (unsigned int)(a2 - 10) > 1) )
    return (unsigned int)sub_180596060(lpString1, a2, a3);
  v8 = 0;
  v9 = o__wcstoui64();
  if ( &lpString1[a2 - 1] || v9 == -1 )
    return (unsigned int)sub_180596060(lpString1, a2, a3);
  v10 = (unsigned __int8)v9;
  v11 = BYTE1(v9) << 8;
  v12 = BYTE2(v9);
  if ( a2 == 11 )
    *a3 = v10 | v11 | ((v12 | 0xFFFFFF00) << 16);
  else
    *a3 = v11 | v12 | ((v10 | 0xFFFFFF00) << 16);
  return v8;
}
