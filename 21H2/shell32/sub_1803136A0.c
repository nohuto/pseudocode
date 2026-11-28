/*
 * XREFs of sub_1803136A0 @ 0x1803136A0
 * Callers:
 *     sub_180314720 @ 0x180314720 (sub_180314720.c)
 *     sub_1803159B0 @ 0x1803159B0 (sub_1803159B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803136A0(_QWORD *a1)
{
  const WCHAR *v1; // rax
  const WCHAR *v2; // rdx
  HWND v3; // rcx
  HWND v4; // rcx

  if ( a1[42] )
  {
    v1 = (const WCHAR *)a1[43];
    v2 = &pszStart;
    v3 = (HWND)a1[42];
    if ( v1 )
      v2 = v1;
    SetWindowTextW(v3, v2);
  }
  else
  {
    v4 = (HWND)a1[14];
    if ( v4 )
      InvalidateRect(v4, 0LL, 1);
  }
}
