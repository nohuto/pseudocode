/*
 * XREFs of sub_18001E400 @ 0x18001E400
 * Callers:
 *     sub_180154040 @ 0x180154040 (sub_180154040.c)
 *     sub_18033C920 @ 0x18033C920 (sub_18033C920.c)
 *     sub_1803529C0 @ 0x1803529C0 (sub_1803529C0.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 */

__int64 __fastcall sub_18001E400(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  _QWORD *v3; // rsi
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rbp
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  HWND v13; // rcx
  HWND v14; // rcx

  v3 = (_QWORD *)(a1 + 112);
  LocalFree(*(HLOCAL *)(a1 + 112));
  v9 = -1LL;
  *v3 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    sub_180055704(v8, v7, (_DWORD)a2, v10, 1LL, (__int64)v3);
  }
  LocalFree(*(HLOCAL *)(a1 + 120));
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( a3 )
  {
    do
      ++v9;
    while ( a3[v9] );
    sub_180055704(v12, v11, (_DWORD)a3, v9, 1LL, a1 + 120);
  }
  v13 = *(HWND *)(a1 + 48);
  if ( v13 )
    SetWindowTheme(v13, a2, a3);
  v14 = *(HWND *)(a1 + 56);
  if ( v14 )
    SetWindowTheme(v14, a2, a3);
  if ( (*(_BYTE *)(a1 - 64 + 204) & 2) != 0 )
    sub_180429354(a1 - 64);
  return 0LL;
}
