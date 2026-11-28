/*
 * XREFs of ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateHWND@CAppControlHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698D1F70 (-CreateHWND@CAppControlHost@@MAEPAUHWND__@@PAU2@@Z.c)
 *     ?SyncText@HWNDFloat@@IAEXXZ @ 0x698D1FFC (-SyncText@HWNDFloat@@IAEXXZ.c)
 *     ?SyncVisible@HWNDFloat@@IAEXH@Z @ 0x698D2034 (-SyncVisible@HWNDFloat@@IAEXH@Z.c)
 *     ?SyncBackground@HWNDFloat@@IAEXXZ @ 0x698D207D (-SyncBackground@HWNDFloat@@IAEXXZ.c)
 *     ?SyncFont@HWNDFloat@@IAEXXZ @ 0x698D2187 (-SyncFont@HWNDFloat@@IAEXXZ.c)
 *     ?EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ @ 0x698D21B5 (-EnsureFont@HWNDFloat@@IAEPAUHFONT__@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall HWNDFloat::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  HWND v3; // esi
  HMODULE ModuleHandleW; // eax
  bool v5; // zf
  DWORD v6; // eax
  HWND Window; // eax
  HWND (__thiscall *v8)(CAppControlHost *__hidden, HWND); // esi
  HWND v9; // eax
  LONG WindowLongW; // eax
  struct HGADGET__ *DisplayNode; // eax
  struct DirectUI::DeferCycle *DeferObject; // eax
  HWND v13; // eax
  size_t v14; // [esp-4h] [ebp-4Ch]
  size_t v15; // [esp-4h] [ebp-4Ch]
  HWND v16; // [esp-4h] [ebp-4Ch]
  tagWNDCLASSEXW wcx; // [esp+14h] [ebp-34h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v3 = (HWND)(*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 180))(a2);
  if ( *((_BYTE *)this + 132) )
  {
    LODWORD(v14) = 44;
    *((_BYTE *)this + 132) = 0;
    wcx.cbSize = 48;
    memset(&wcx.style, 0, v14);
    ModuleHandleW = GetModuleHandleW(0);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_3;
    LODWORD(v15) = 48;
    memset(&wcx, 0, v15);
    wcx.cbSize = 48;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0);
    wcx.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.hbrBackground = (HBRUSH)6;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_3:
      v5 = !DirectUI::Element::IsRTL((DirectUI::Element *)this);
      v6 = 0x400000;
      if ( v5 )
        v6 = 0;
      Window = CreateWindowExW(v6, L"FloatNotifySink", 0, 0x46000000u, 0, 0, 0, 0, v3, 0, 0, 0);
      this[35] = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont((HWNDFloat *)this);
        v8 = (HWND (__thiscall *)(CAppControlHost *__hidden, HWND))*((_DWORD *)*this + 49);
        v16 = this[35];
        v9 = v8 == CAppControlHost::CreateHWND
           ? CAppControlHost::CreateHWND((CAppControlHost *)this, v16)
           : v8((CAppControlHost *)this, v16);
        this[34] = v9;
        if ( v9 )
        {
          WindowLongW = GetWindowLongW(v9, -4);
          this[36] = (HWND)WindowLongW;
          if ( WindowLongW )
          {
            AttachWndProcW(this[34], HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
            SetGadgetStyle(DisplayNode, 0x4000, 0x4000);
          }
        }
      }
    }
  }
  else
  {
    v13 = this[35];
    if ( v13 )
      SetParent(v13, v3);
  }
  if ( this[35] && this[34] )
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
