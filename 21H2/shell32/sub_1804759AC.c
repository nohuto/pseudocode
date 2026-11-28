/*
 * XREFs of sub_1804759AC @ 0x1804759AC
 * Callers:
 *     sub_180475714 @ 0x180475714 (sub_180475714.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180474E3C @ 0x180474E3C (sub_180474E3C.c)
 *     sub_180582250 @ 0x180582250 (sub_180582250.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804759AC(DirectUI::Element *a1, DirectUI::Element *a2, HDC a3)
{
  signed int v6; // edi
  __int64 v7; // r8
  HRGN RectRgn; // rax
  HRGN v9; // rsi
  DWORD Layout; // r12d
  char v11; // r13
  const struct tagSIZE *Extent; // rax
  int v13; // ebx
  DWORD v14; // edi
  int v15; // edi
  HWND v16; // rax
  int top[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Value *v20; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  if ( a1 && (unsigned int)sub_180474E3C((__int64)a1) )
  {
    v19 = 0LL;
    sub_180582250(a1, a2, v7, &v19);
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v9 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)(GetClipRgn(a3, RectRgn) + 1) <= 1 )
      {
        DeleteObject(v9);
        v9 = 0LL;
      }
      Layout = GetLayout(a3);
      v11 = 0;
      top[0] = DWORD1(v19);
      if ( DirectUI::Element::IsRTL(a1) )
      {
        v20 = 0LL;
        Extent = DirectUI::Element::GetExtent(a2, &v20);
        v13 = *(_QWORD *)Extent - DWORD2(v19);
        v14 = Layout | 1;
        sub_18006A184(&v20);
      }
      else
      {
        v13 = v19;
        v14 = Layout & 0xFFFFFFFE;
      }
      if ( SetLayout(a3, v14) != -1 || (v6 = sub_1800B4744(), v6 >= 0) )
      {
        v11 = 1;
        v15 = top[0];
        IntersectClipRect(a3, v13, top[0], v13 + DWORD2(v19) - v19, top[0] + HIDWORD(v19) - DWORD1(v19));
        *(_QWORD *)top = 0LL;
        OffsetWindowOrgEx(a3, -v13, -v15, (LPPOINT)top);
        v16 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 360LL))(a1);
        if ( SendMessageW(v16, 0x317u, (WPARAM)a3, 30LL) )
        {
          v6 = 0;
          SetWindowOrgEx(a3, top[0], top[1], 0LL);
          ExtSelectClipRgn(a3, v9, 5);
        }
        else
        {
          v6 = -2147467259;
        }
      }
      if ( v9 )
        DeleteObject(v9);
      if ( v11 && SetLayout(a3, Layout) == -1 )
        return (unsigned int)sub_1800B4744();
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
