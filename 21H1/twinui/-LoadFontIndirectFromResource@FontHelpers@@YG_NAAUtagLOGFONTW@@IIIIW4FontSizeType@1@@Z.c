/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YG_NAAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1023B19A
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D (-LoadFonts@BadgeWindow@@AAEJI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v8; // eax
  int v9; // eax
  _DWORD Buffer[5]; // [esp+Ch] [ebp-18h] BYREF

  *(_BYTE *)(a1 + 26) = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, (LPWSTR)(a1 + 28), 32) <= 0 )
    return 0;
  memset(Buffer, 0, sizeof(Buffer));
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, (LPWSTR)Buffer, 10) <= 0 )
    return 0;
  v8 = _wcstol((const wchar_t *)Buffer, 0, 10);
  if ( !v8 )
    return 0;
  *(_DWORD *)a1 = a2 * v8 / -100;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, (LPWSTR)Buffer, 10) <= 0 )
    return 0;
  v9 = _wcstol((const wchar_t *)Buffer, 0, 10);
  if ( !v9 )
    return 0;
  *(_DWORD *)(a1 + 16) = v9;
  return 1;
}
