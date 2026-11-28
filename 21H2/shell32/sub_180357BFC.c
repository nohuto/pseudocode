/*
 * XREFs of sub_180357BFC @ 0x180357BFC
 * Callers:
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352A90 @ 0x180352A90 (sub_180352A90.c)
 *     sub_180354574 @ 0x180354574 (sub_180354574.c)
 *     sub_180354FBC @ 0x180354FBC (sub_180354FBC.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180357BFC(__int64 a1, _DWORD *a2, int *a3)
{
  _DWORD *v3; // rbx
  int v5; // edi
  int cchDest; // esi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // r13
  WCHAR *v12; // r12
  LPWSTR v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // r13d
  HWND v18; // rdi
  unsigned int v19; // ebx
  int v20; // ebx
  WCHAR v22[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-25h] BYREF
  int v24; // [rsp+48h] [rbp-21h]
  int v25; // [rsp+4Ch] [rbp-1Dh] BYREF
  LPWSTR lpDestStr; // [rsp+50h] [rbp-19h] BYREF
  int *v27; // [rsp+58h] [rbp-11h]
  _DWORD *v28; // [rsp+60h] [rbp-9h]
  HWND v29; // [rsp+68h] [rbp-1h]
  unsigned int v30; // [rsp+70h] [rbp+7h]
  int wParam; // [rsp+78h] [rbp+Fh] BYREF
  int wParam_4; // [rsp+7Ch] [rbp+13h] BYREF
  LPWSTR lpString; // [rsp+80h] [rbp+17h] BYREF

  v27 = a3;
  v3 = a2;
  v28 = a2;
  v5 = 0;
  v24 = 0;
  cchDest = GetWindowTextLengthW(*(HWND *)(a1 + 352)) + 1;
  v10 = sub_180048650(v7, 1u, (unsigned int)cchDest, &lpString);
  if ( v10 >= 0 )
  {
    v11 = cchDest;
    v10 = sub_180055704(v9, v8, 0, cchDest, 1LL, (__int64 *)&lpDestStr);
    v12 = lpString;
    if ( v10 >= 0 )
    {
      GetWindowTextW(*(HWND *)(a1 + 352), lpString, cchDest);
      wParam = 0;
      SendMessageW(*(HWND *)(a1 + 352), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
      while ( wParam < wParam_4 )
      {
        v13 = lpDestStr;
        if ( cchDest != LCMapStringW(0x400u, 0x400000u, v12, cchDest, lpDestStr, cchDest) )
          sub_180092E30(v13, v11, (__int64)v12);
        sub_180354574(a1, (__int64)v13, wParam, wParam_4, &v25, (int *)&v23, v22);
        v14 = v25 - wParam;
        lpString = (LPWSTR)__PAIR64__(v23, wParam);
        sub_180357834(a1, (int *)&lpString);
        v15 = sub_180354FBC(a1, &v12[wParam], v14, v22[0]);
        v10 = v15;
        if ( v15 < 0 )
          break;
        if ( v15 )
        {
          v17 = 0;
          v18 = *(HWND *)(a1 + 352);
          v29 = v18;
          v19 = SendMessageW(v18, 0xB8u, 0LL, 0LL);
          v30 = v19;
          sub_1803571C0(a1, &pszStart, 1);
          SendMessageW(v18, 0xB9u, v19, 0LL);
          v5 = v24;
        }
        else
        {
          v17 = 1;
        }
        v20 = wParam;
        sub_180352A90(v16, v27, wParam, v23, v17);
        wParam_4 += v20 + v17 - v23;
        wParam = v17 + v20;
        GetWindowTextW(*(HWND *)(a1 + 352), v12, cchDest);
        v5 += v17;
        v24 = v5;
        v11 = cchDest;
      }
      sub_180357EB4(a1);
      LocalFree(lpDestStr);
      v3 = v28;
    }
    CoTaskMemFree(v12);
  }
  if ( v3 )
    *v3 = v5;
  return (unsigned int)v10;
}
