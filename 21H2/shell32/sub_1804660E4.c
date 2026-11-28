/*
 * XREFs of sub_1804660E4 @ 0x1804660E4
 * Callers:
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180293DCC @ 0x180293DCC (sub_180293DCC.c)
 *     sub_18046221C @ 0x18046221C (sub_18046221C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804660E4(const WCHAR *a1, __int64 a2, char a3, int a4)
{
  HANDLE FileW; // rax
  __int64 v7; // rcx
  int v8; // ebp
  char *v9; // rdi
  __int64 v10; // rsi
  unsigned int v11; // esi
  _DWORD *v12; // rbx
  HANDLE hObject; // [rsp+48h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-48h] BYREF

  hObject = 0LL;
  FileW = CreateFileW(a1, 0x10000u, 7u, 0LL, 3u, (a3 & 2 | 0x20u) << 20, 0LL);
  v8 = sub_180293DCC((__int64)FileW, &hObject);
  v9 = (char *)hObject;
  if ( v8 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a2 + 2 * v10) );
    v11 = v10 + 1;
    pv = 0LL;
    v8 = sub_18004867C(v7, 1, 2 * v11 + 24, &pv);
    v12 = pv;
    if ( v8 >= 0 )
    {
      *(_BYTE *)pv = a3 & 1;
      v12[4] = 2 * v11;
      v8 = sub_180092E30((_WORD *)v12 + 10, v11, a2);
      if ( v8 >= 0 )
        v8 = sub_18046221C(v9, v12, 2 * v11 + 24, a4);
    }
    CoTaskMemFree(v12);
  }
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return (unsigned int)v8;
}
