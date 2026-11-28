/*
 * XREFs of ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x18012B854
 * Callers:
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::HideForWSLRootFolder(CFilePropSheetPage *this)
{
  const WCHAR *v1; // rbx
  const WCHAR *v3; // rax
  __int64 v4; // rbx
  int *v5; // rdi
  HWND DlgItem; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  char v9; // [rsp+64h] [rbp-24h] BYREF

  v1 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( v1 && (PathIsPrefixW(L"\\\\wsl.localhost", *((LPCWSTR *)this + 3)) || PathIsPrefixW(L"\\\\wsl$", v1)) )
  {
    v3 = PathSkipRootW(v1);
    if ( v3 )
    {
      if ( !PathFindNextComponentW(v3) )
      {
        v4 = 0LL;
        v7[0] = _mm_load_si128((const __m128i *)&_xmm);
        v5 = (int *)v7;
        v7[1] = _mm_load_si128((const __m128i *)&_xmm);
        v7[2] = _mm_load_si128((const __m128i *)&_xmm);
        v7[3] = _mm_load_si128((const __m128i *)&_xmm);
        v8 = 13154;
        do
        {
          DlgItem = GetDlgItem(*((HWND *)this + 2), *v5);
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
