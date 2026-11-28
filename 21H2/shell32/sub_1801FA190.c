/*
 * XREFs of sub_1801FA190 @ 0x1801FA190
 * Callers:
 *     sub_1801EFFF0 @ 0x1801EFFF0 (sub_1801EFFF0.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FA190(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  LONGLONG v4; // r9
  const WCHAR *v6; // rax
  WCHAR *v7; // rbx
  WCHAR v9[40]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszBuf[40]; // [rsp+70h] [rbp-68h] BYREF

  v4 = a2;
  if ( a2 < 0x280000000LL )
  {
    if ( a2 < 0x40000000 )
    {
      if ( a2 >= 0x6400000 && a2 - a3 < 0x100000 )
        v4 = a3 + 0x100000;
    }
    else if ( a2 - a3 < 0xA00000 )
    {
      v4 = a3 + 10485760;
    }
  }
  else if ( a2 - a3 < 0x6400000 )
  {
    v4 = a3 + 104857600;
  }
  StrFormatByteSizeW(v4, pszBuf, 0x28u);
  StrFormatByteSizeW(a3, v9, 0x28u);
  v6 = (const WCHAR *)sub_180025884((__int64)hInstance, 12576LL, pszBuf, v9);
  v7 = (WCHAR *)v6;
  if ( v6 )
  {
    PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"ChangeFilesText", v6);
    LocalFree(v7);
  }
  return 2147942512LL;
}
