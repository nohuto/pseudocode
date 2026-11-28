/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C01F3
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, struct tagRECT *a2)
{
  DirectUI::Element *v3; // ecx
  const struct tagSIZE *Extent; // ebx
  int v5; // eax
  bool v6; // zf
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  DirectUI::Value *v10; // ecx
  HWND v11; // [esp-18h] [ebp-2Ch]
  struct DirectUI::Value *v12; // [esp+10h] [ebp-4h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 13);
  *(struct tagRECT *)((char *)this + 216) = *a2;
  if ( v3 )
  {
    v12 = 0;
    Extent = DirectUI::Element::GetExtent(v3, &v12);
    *((_DWORD *)this + 52) = ScaleRelativePixelsForDevice(0, 50.0);
    v5 = ScaleRelativePixelsForDevice(0, 60.0);
    v6 = *((_DWORD *)this + 60) == 0;
    v7 = *((_DWORD *)this + 52);
    *((_DWORD *)this + 53) = v5;
    if ( v6 )
      v8 = v7 + *((_DWORD *)this + 54);
    else
      v8 = *((_DWORD *)this + 56) - Extent->cx - v7;
    v9 = v5 + *((_DWORD *)this + 55);
    *((_DWORD *)this + 52) = v8;
    v11 = (HWND)*((_DWORD *)this + 14);
    *((_DWORD *)this + 53) = v9;
    SetWindowPos(v11, 0, v8, v9, 0, 0, 0x15u);
    v10 = v12;
    if ( v12 )
    {
      v12 = 0;
      DirectUI::Value::Release(v10);
    }
  }
}
