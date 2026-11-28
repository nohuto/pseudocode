/*
 * XREFs of ?_CreateDragWindow@CDragDropHelper@@AAEHXZ @ 0x69A8FFC8
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z @ 0x69A8E78B (-AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 */

BOOL __thiscall CDragDropHelper::_CreateDragWindow(CDragDropHelper *this)
{
  HWND Window; // eax
  TrayHelpers *v3; // ecx
  UINT v4; // eax
  struct IDataObject *v5; // edi
  size_t v7; // [esp-4h] [ebp-54h]
  HWND v8; // [esp+0h] [ebp-50h]
  unsigned int v9; // [esp+0h] [ebp-50h]
  unsigned int v10; // [esp+4h] [ebp-4Ch]
  unsigned int v11; // [esp+4h] [ebp-4Ch]
  unsigned int v12; // [esp+8h] [ebp-48h]
  WNDCLASSEXW v13; // [esp+Ch] [ebp-44h] BYREF
  _DWORD v14[3]; // [esp+3Ch] [ebp-14h] BYREF
  int v15; // [esp+48h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 6) )
  {
    LODWORD(v7) = 48;
    memset(&v13, 0, v7);
    v13.cbSize = 48;
    v13.hInstance = g_hinst;
    v13.lpfnWndProc = (WNDPROC)CDragDropHelper::s_DragWndProc;
    v13.cbWndExtra = 4;
    v13.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    v13.lpszClassName = L"SysDragImage";
    v13.hbrBackground = (HBRUSH)16;
    RegisterClassExW(&v13);
    Window = SHFusionCreateWindowEx(
               0x800A8u,
               L"SysDragImage",
               L"Drag",
               0x80880000,
               0,
               0,
               50,
               50,
               *((HWND *)this + 7),
               0,
               g_hinst,
               this);
    *((_DWORD *)this + 6) = Window;
    if ( Window )
    {
      v15 = 1;
      v14[1] = &v15;
      v14[0] = 13;
      v14[2] = 4;
      SetWindowCompositionAttribute(Window, v14);
      v3 = (TrayHelpers *)*((_DWORD *)this + 25);
      if ( v3 )
      {
        if ( !dword_69D43C34 )
        {
          v4 = RegisterClipboardFormatW(L"IsShowingLayered");
          v3 = (TrayHelpers *)*((_DWORD *)this + 25);
          dword_69D43C34 = v4;
        }
        DataObj_SetDWORDOpt((int)v3, (struct IDataObject *)1, (unsigned int)v8, v10);
        v5 = (struct IDataObject *)*((_DWORD *)this + 6);
        if ( !dword_69D43C24 )
          dword_69D43C24 = RegisterClipboardFormatW(L"DragWindow");
        DataObj_SetDWORDOpt(*((_DWORD *)this + 25), v5, v9, v11);
      }
      TrayHelpers::AttachWindowToPrimaryTray(1u, *((_DWORD *)this + 6), v3, v8, v10, v12);
    }
  }
  return *((_DWORD *)this + 6) != 0;
}
