/*
 * XREFs of sub_1803389AC @ 0x1803389AC
 * Callers:
 *     sub_18033959C @ 0x18033959C (sub_18033959C.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803314E4 @ 0x1803314E4 (sub_1803314E4.c)
 *     sub_180331C9C @ 0x180331C9C (sub_180331C9C.c)
 */

void __fastcall sub_1803389AC(__int64 a1, int a2, int a3)
{
  void *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  void *v10; // rdx
  WPARAM v11; // r8
  HWND v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  void *v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  _BYTE v18[4]; // [rsp+30h] [rbp-49h] BYREF
  COLORREF pColor[3]; // [rsp+34h] [rbp-45h] BYREF
  _DWORD lParam[28]; // [rsp+40h] [rbp-39h] BYREF

  if ( !*(_BYTE *)(a1 + 2022) )
  {
    memset(&lParam[1], 0, 0x64uLL);
    v6 = *(void **)(a1 + 1464);
    lParam[0] = 3;
    if ( (int)sub_1803314E4(v7, v6, 31, a2, a3, pColor) >= 0 )
    {
      v9 = *(void **)(a1 + 1464);
      lParam[22] = pColor[0];
      if ( GetThemeColor(v9, 32, a2, 3802, pColor) >= 0 )
      {
        v10 = *(void **)(a1 + 1464);
        lParam[25] = pColor[0];
        if ( sub_180331C9C(v8, v10, 32, a2, v18) >= 0 )
        {
          v11 = *(_QWORD *)(a1 + 184);
          v12 = *(HWND *)(a1 + 24);
          lParam[24] = v18[0];
          SendMessageW(v12, 0x405u, v11, (LPARAM)lParam);
        }
      }
    }
    if ( (int)sub_1803314E4(v8, *(void **)(a1 + 1464), 33, a2, a3, pColor) >= 0 )
    {
      v13 = *(void **)(a1 + 1464);
      lParam[22] = pColor[0];
      if ( GetThemeColor(v13, 34, a2, 3802, pColor) >= 0 )
      {
        v15 = *(void **)(a1 + 1464);
        lParam[25] = pColor[0];
        if ( sub_180331C9C(v14, v15, 34, a2, v18) >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 176);
          v17 = *(HWND *)(a1 + 24);
          lParam[24] = v18[0];
          SendMessageW(v17, 0x405u, v16, (LPARAM)lParam);
        }
      }
    }
  }
}
