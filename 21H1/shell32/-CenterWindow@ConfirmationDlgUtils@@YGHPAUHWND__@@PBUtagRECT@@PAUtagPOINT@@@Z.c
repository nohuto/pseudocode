/*
 * XREFs of ?CenterWindow@ConfirmationDlgUtils@@YGHPAUHWND__@@PBUtagRECT@@PAUtagPOINT@@@Z @ 0x69BA7914
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ConfirmationDlgUtils::CenterWindow@<eax>(
        _DWORD *a1@<edx>,
        HWND a2@<ecx>,
        ConfirmationDlgUtils *this,
        HWND a4,
        const struct tagRECT *a5,
        struct tagPOINT *a6)
{
  int v6; // esi
  HMONITOR v8; // eax
  HWND Parent; // eax
  LONG v10; // eax
  LONG top; // ecx
  LONG v12; // eax
  tagPOINT Point; // [esp+14h] [ebp-38h] BYREF
  tagMONITORINFO mi; // [esp+1Ch] [ebp-30h] BYREF

  v6 = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  if ( (unsigned int)GetSystemMetrics(80) > 1 && GetCursorPos(&Point) )
  {
    v8 = MonitorFromPoint(Point, 2u);
  }
  else
  {
    Parent = GetParent(a2);
    v8 = MonitorFromWindow(Parent, 2u);
  }
  if ( v8 )
  {
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v8, &mi) )
    {
      v10 = (mi.rcWork.right + *a1 - a1[2] - mi.rcWork.left) / 2;
      if ( v10 <= 0 )
        v10 = 0;
      top = mi.rcWork.top;
      *(_DWORD *)this = mi.rcWork.left + v10;
      v12 = (mi.rcWork.bottom + a1[1] - a1[3] - top) / 2;
      if ( v12 <= 0 )
        v12 = 0;
      *((_DWORD *)this + 1) = top + v12;
      return 1;
    }
  }
  return v6;
}
