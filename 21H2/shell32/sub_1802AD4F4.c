/*
 * XREFs of sub_1802AD4F4 @ 0x1802AD4F4
 * Callers:
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AD9D0 @ 0x1802AD9D0 (sub_1802AD9D0.c)
 */

__int64 __fastcall sub_1802AD4F4(__int64 a1, HWND a2, int a3, int a4)
{
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // esi
  HWND v11; // rcx
  unsigned int v12; // ebx
  HDWP v13; // rax
  int v14; // r15d
  int v15; // r14d
  void *v16; // rbp
  HWND DlgItem; // rax
  HDWP v18; // rax
  __int64 v19; // rcx
  void *v20; // rax
  tagRECT v22; // [rsp+40h] [rbp-68h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-58h] BYREF

  GetWindowRect(a2, &Rect);
  v8 = *(_DWORD *)(a1 + 108);
  if ( Rect.right - Rect.left >= v8 )
    v8 = Rect.right - Rect.left;
  v9 = *(_DWORD *)(a1 + 112);
  if ( Rect.bottom - Rect.top >= v9 )
    v9 = Rect.bottom - Rect.top;
  v10 = v8 - *(_DWORD *)(a1 + 100);
  v11 = *(HWND *)(a1 + 64);
  v12 = v9 - *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 100) = v8;
  *(_DWORD *)(a1 + 104) = v9;
  GetWindowRect(v11, &v22);
  MapWindowPoints(0LL, a2, (LPPOINT)&v22, 2u);
  if ( v10 || v12 )
  {
    v13 = BeginDeferWindowPos(15);
    v14 = a4 - *(_DWORD *)(a1 + 120);
    v15 = a3 - *(_DWORD *)(a1 + 116);
    v16 = v13;
    DlgItem = GetDlgItem(a2, 14151);
    SetWindowPos(DlgItem, 0LL, v15, v14, 0, 0, 0x15u);
    if ( v16 )
    {
      v18 = DeferWindowPos(
              v16,
              *(HWND *)(a1 + 64),
              0LL,
              0,
              0,
              v10 + v22.right - v22.left,
              v12 + v22.bottom - v22.top,
              0x16u);
      if ( v18 )
      {
        v20 = (void *)sub_1802AD9D0(v19, a2, v18);
        if ( v20 )
          EndDeferWindowPos(v20);
      }
    }
  }
  return 0LL;
}
