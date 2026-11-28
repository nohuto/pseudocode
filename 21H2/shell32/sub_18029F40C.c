/*
 * XREFs of sub_18029F40C @ 0x18029F40C
 * Callers:
 *     sub_1800EAC20 @ 0x1800EAC20 (sub_1800EAC20.c)
 *     sub_18029F690 @ 0x18029F690 (sub_18029F690.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029F40C(__int64 a1, tagRECT *a2)
{
  HWND v4; // rcx
  LONG WindowLongW; // ebx
  LONG v6; // eax
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(HWND *)(a1 + 280);
  Rect = *a2;
  WindowLongW = GetWindowLongW(v4, -16);
  v6 = GetWindowLongW(*(HWND *)(a1 + 280), -20);
  AdjustWindowRectEx(&Rect, WindowLongW, 0, v6);
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 388) = Rect.top + 2 * (a2->bottom - a2->top) - Rect.bottom;
  result = (unsigned int)(Rect.left + 2 * (a2->right - a2->left) - Rect.right);
  *(_DWORD *)(a1 + 384) = result;
  return result;
}
