/*
 * XREFs of sub_180297610 @ 0x180297610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180297590 @ 0x180297590 (sub_180297590.c)
 */

__int64 __fastcall sub_180297610(HWND hWnd, unsigned int a2, __int64 a3, _QWORD *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  void *v9; // rbp
  __int64 v10; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, nIndex);
  v9 = (void *)WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    v10 = sub_180297590(WindowLongPtrW, (__int64)hWnd, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(hWnd, nIndex, 0LL);
      sub_18011498C(v9);
    }
    return v10;
  }
  else if ( a2 == 129 )
  {
    v12 = sub_1800B8AC0(0x10uLL);
    v13 = v12;
    if ( v12 )
      *((_DWORD *)v12 + 1) = 265;
    else
      v13 = 0LL;
    if ( v13 )
    {
      v13[1] = hWnd;
      if ( hWnd )
      {
        SetWindowLongPtrW(hWnd, nIndex, (LONG_PTR)v13);
        return sub_180297590((__int64)v13, (__int64)hWnd, 0x81u, a3, a4);
      }
      sub_18011498C(v13);
    }
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, _QWORD *))qword_1807069A0)(hWnd, a2, a3, a4);
  }
}
