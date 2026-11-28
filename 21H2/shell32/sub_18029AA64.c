/*
 * XREFs of sub_18029AA64 @ 0x18029AA64
 * Callers:
 *     sub_18029A868 @ 0x18029A868 (sub_18029A868.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801D6510 (ExtractIconW.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_18028A298 @ 0x18028A298 (sub_18028A298.c)
 */

__int64 __fastcall sub_18029AA64(__int64 a1, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int *v7; // rbx
  HICON IconW; // rax
  __m128i si128; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h]
  int v12; // [rsp+34h] [rbp-254h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v11 = 14;
  v4 = *(const ITEMIDLIST **)(a1 + 24);
  v5 = 0;
  v12 = 111;
  si128 = _mm_load_si128((const __m128i *)&xmmword_18067D390);
  if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
  {
    v6 = 0;
    v7 = &si128.m128i_u32[1];
    do
    {
      if ( v6 >= 3 )
        break;
      if ( (SHELL32_850((WCHAR *)*((unsigned __int16 *)v7 - 2), pszPath) & 2) != 0 )
      {
        if ( (int)sub_18028A298(*v7, (_WORD *)(a1 + 584), 0x104u, (_DWORD *)(a1 + 1104)) >= 0 )
        {
          IconW = ExtractIconW(hInstance, (LPCWSTR)(a1 + 584), *(_DWORD *)(a1 + 1104));
          if ( IconW )
            sub_1801EEF78(a2, 14184, (WPARAM)IconW);
        }
        v5 = 1;
      }
      ++v6;
      v7 += 2;
    }
    while ( !v5 );
  }
  return v5;
}
