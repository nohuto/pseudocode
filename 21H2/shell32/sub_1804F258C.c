/*
 * XREFs of sub_1804F258C @ 0x1804F258C
 * Callers:
 *     sub_1804F4A00 @ 0x1804F4A00 (sub_1804F4A00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804F258C(__int64 a1, const RECT *a2, const RECT *a3)
{
  HRGN v3; // rdi
  _QWORD *v6; // rax
  tagRECT rcDst; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0LL;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v6 = *(_QWORD **)(a1 + 88);
  *(RECT *)(a1 + 72) = *a2;
  if ( *v6 )
  {
    if ( IntersectRect(&rcDst, a2, a3) )
    {
      if ( !EqualRect(&rcDst, a2) )
      {
        OffsetRect(&rcDst, -a2->left, -a2->top);
        v3 = CreateRectRgnIndirect(&rcDst);
      }
    }
    SetWindowRgn(**(HWND **)(a1 + 88), v3, 1);
    SetWindowPos(**(HWND **)(a1 + 88), 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x14u);
  }
  return 0LL;
}
