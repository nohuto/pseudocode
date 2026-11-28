/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180100780
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180100A48 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x180100AAC (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x180100B20 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x180100CCC (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180100D20 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rbx
  HMODULE ModuleHandleW; // rax
  bool IsRTL; // al
  DWORD v8; // ecx
  HWND Window; // rax
  HWND v10; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::DeferCycle *DeferObject; // rax
  HCURSOR CursorW; // rax
  HWND v15; // rcx
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-19h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 200) )
  {
    *((_BYTE *)this + 200) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_3;
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_3:
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
      v8 = 0;
      if ( IsRTL )
        v8 = 0x400000;
      Window = CreateWindowExW(v8, L"FloatNotifySink", 0LL, 0x46000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, 0LL);
      this[27] = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont((HWNDFloat *)this);
        v10 = (HWND)(*((__int64 (__fastcall **)(HWND *, HWND))*this + 49))(this, this[27]);
        this[26] = v10;
        if ( v10 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v10, -4);
          this[28] = (HWND)WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(this[26], HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
  }
  else
  {
    v15 = this[27];
    if ( v15 )
      SetParent(v15, v4);
  }
  if ( this[27] && this[26] )
  {
    HWNDFloat::SyncFont((HWNDFloat *)this);
    HWNDFloat::SyncBackground((HWNDFloat *)this);
    HWNDFloat::SyncVisible((HWNDFloat *)this, 0);
    HWNDFloat::SyncText((HWNDFloat *)this);
  }
  DeferObject = DirectUI::Element::GetDeferObject((DirectUI::Element *)this);
  if ( DeferObject )
    DirectUI::Element::_SetGroupChanges((struct DirectUI::Element *)this, 1, DeferObject);
}
