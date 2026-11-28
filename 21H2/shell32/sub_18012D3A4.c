/*
 * XREFs of sub_18012D3A4 @ 0x18012D3A4
 * Callers:
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_18012D3A4(__int64 a1)
{
  const WCHAR *v1; // rbx
  const WCHAR *v3; // rax
  __int64 v4; // rbx
  int *v5; // rdi
  HWND DlgItem; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  char v9; // [rsp+64h] [rbp-24h] BYREF

  v1 = *(const WCHAR **)(a1 + 24);
  if ( v1 && (PathIsPrefixW(L"\\\\wsl.localhost", *(LPCWSTR *)(a1 + 24)) || PathIsPrefixW(L"\\\\wsl$", v1)) )
  {
    v3 = PathSkipRootW(v1);
    if ( v3 )
    {
      if ( !PathFindNextComponentW(v3) )
      {
        v4 = 0LL;
        v7[0] = _mm_load_si128((const __m128i *)&xmmword_180637D80);
        v5 = (int *)v7;
        v7[1] = _mm_load_si128((const __m128i *)&xmmword_180637D70);
        v7[2] = _mm_load_si128((const __m128i *)&xmmword_180637D90);
        v7[3] = _mm_load_si128((const __m128i *)&xmmword_180637D60);
        v8 = 13154;
        do
        {
          DlgItem = GetDlgItem(*(HWND *)(a1 + 16), *v5);
          if ( DlgItem )
            DestroyWindow(DlgItem);
          ++v5;
          ++v4;
        }
        while ( v4 != (&v9 < (char *)v7 ? 0 : 0x11) );
      }
    }
  }
}
