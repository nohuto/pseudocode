/*
 * XREFs of sub_18044701C @ 0x18044701C
 * Callers:
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180446C9C @ 0x180446C9C (sub_180446C9C.c)
 *     sub_180447380 @ 0x180447380 (sub_180447380.c)
 */

__int64 __fastcall sub_18044701C(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, _QWORD *a5)
{
  HRESULT v9; // ebx
  char *v10; // rax
  char *v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (char *)sub_180070F80(0x2F0uLL);
  v11 = v10;
  if ( v10 )
  {
    sub_180446C9C((__int64)v10);
    *((_DWORD *)v11 + 73) = a4;
    v9 = sub_180447380(v11 + 256, a1);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a2 )
      v9 = SHStrDupW(a2, (LPWSTR *)v11 + 92);
    if ( v9 < 0 )
      goto LABEL_10;
    if ( a3 )
      v9 = SHStrDupW(a3, (LPWSTR *)v11 + 93);
    if ( v9 < 0 )
LABEL_10:
      DirectUI::Element::Destroy((DirectUI::Element *)v11, 1);
    else
      *a5 = v11;
  }
  return (unsigned int)v9;
}
