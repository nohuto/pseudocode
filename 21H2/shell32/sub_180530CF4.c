/*
 * XREFs of sub_180530CF4 @ 0x180530CF4
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_1803814F8 @ 0x1803814F8 (sub_1803814F8.c)
 *     sub_1803E166C @ 0x1803E166C (sub_1803E166C.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180439A74 @ 0x180439A74 (sub_180439A74.c)
 * Callees:
 *     sub_18007A65C @ 0x18007A65C (sub_18007A65C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180530CF4(DirectUI::Element *a1, struct tagRECT *a2)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, a2);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = sub_18007A65C(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)a2, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
