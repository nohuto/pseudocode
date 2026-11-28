/*
 * XREFs of sub_18043A8C8 @ 0x18043A8C8
 * Callers:
 *     sub_18042CEA0 @ 0x18042CEA0 (sub_18042CEA0.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043A8C8(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  result = GetGadgetRect(DisplayNode, a3, 4LL);
  if ( *((_QWORD *)a1 + 28) )
  {
    result = sub_18007A610((__int64)a1, (__int64 *)&hWnd);
    if ( (int)result >= 0 )
    {
      GetClientRect(hWnd, &Rect);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, tagRECT *, int))(**((_QWORD **)a1 + 28) + 80LL))(
               *((_QWORD **)a1 + 28),
               hWnd,
               a3,
               &Rect,
               2);
    }
  }
  return result;
}
