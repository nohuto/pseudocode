/*
 * XREFs of _AddDlgIntValues@12 @ 0x69A1A1F4
 * Callers:
 *     _SetDlgInts@16 @ 0x69A1A52C (_SetDlgInts@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 */

int __fastcall AddDlgIntValues(HWND a1, int a2, int a3)
{
  int v3; // esi
  int result; // eax
  int i; // edi
  size_t v6; // [esp-Ch] [ebp-44h]
  WPARAM v7; // [esp-8h] [ebp-40h]
  LPARAM v8; // [esp+0h] [ebp-38h]
  wchar_t pszDest[16]; // [esp+14h] [ebp-24h] BYREF

  v3 = a3;
  if ( (_WORD)a3 == 0x8000 )
    v3 = 4096;
  if ( v3 < 0 || v3 == 0xFFFF )
    v3 = 0x4000;
  result = v3 / 16;
  for ( i = v3 / 16; i <= v3; i += v3 / 16 )
  {
    HIDWORD(v6) = L"%d";
    LODWORD(v6) = 16;
    StringCchPrintfW(pszDest, v6, (STRSAFE_LPCWSTR)i);
    HIDWORD(v7) = pszDest;
    LODWORD(v7) = 0;
    result = SendDlgItemMessageW(a1, a2, 0x143u, v7, v8);
  }
  return result;
}
