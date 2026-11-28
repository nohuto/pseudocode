/*
 * XREFs of sub_1803E8ECC @ 0x1803E8ECC
 * Callers:
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E82E0 @ 0x1803E82E0 (sub_1803E82E0.c)
 *     sub_1803E8C60 @ 0x1803E8C60 (sub_1803E8C60.c)
 *     sub_1803E98C0 @ 0x1803E98C0 (sub_1803E98C0.c)
 */

__int64 __fastcall sub_1803E8ECC(__int64 a1, IUnknown *punkSite, LPCRECT lprc, int a4, int a5)
{
  HWND v9; // rsi
  int v10; // ebx
  int SystemMetrics; // r14d
  LONG right; // ebx
  HMONITOR v13; // rax
  int v15; // [rsp+20h] [rbp-51h]
  LONG_PTR dwNewLong; // [rsp+40h] [rbp-31h] BYREF
  TPMPARAMS v17; // [rsp+48h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-11h] BYREF

  v9 = (HWND)sub_1803E98C0(0LL);
  if ( v9 || (v10 = sub_1800B4744(), v10 >= 0) )
  {
    v10 = sub_1803E82E0(a1, a4, a5, (__int64)v9, v15, (void **)&dwNewLong);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 8LL))(dwNewLong);
      SetWindowLongPtrW(v9, 0, dwNewLong);
      IUnknown_SetSite((IUnknown *)dwNewLong, punkSite);
      CopyRect(&v17.rcExclude, lprc);
      v17.cbSize = 20;
      SystemMetrics = GetSystemMetrics(40);
      if ( (unsigned int)sub_18005AE28() || SystemMetrics )
        right = lprc->right;
      else
        right = lprc->left;
      v13 = MonitorFromRect(lprc, 2u);
      mi.cbSize = 40;
      if ( GetMonitorInfoW(v13, &mi) )
      {
        if ( right >= mi.rcMonitor.left )
        {
          if ( right > mi.rcMonitor.right )
            right = mi.rcMonitor.right;
        }
        else
        {
          right = mi.rcMonitor.left;
        }
      }
      v10 = sub_1803E8C60((LPVOID)dwNewLong, v9, SystemMetrics != 0 ? 72 : 64, right, lprc->bottom, &v17);
      IUnknown_SetSite((IUnknown *)dwNewLong, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 16LL))(dwNewLong);
    }
    DestroyWindow(v9);
  }
  return (unsigned int)v10;
}
