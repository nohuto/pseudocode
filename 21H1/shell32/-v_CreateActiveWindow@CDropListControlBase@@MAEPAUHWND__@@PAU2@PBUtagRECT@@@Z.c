/*
 * XREFs of ?v_CreateActiveWindow@CDropListControlBase@@MAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?_PopulateComboBox@CDropListControlBase@@AAEJXZ @ 0x69B0EA2D (-_PopulateComboBox@CDropListControlBase@@AAEJXZ.c)
 *     ?_UpdateSelection@CDropListControlBase@@AAEJXZ @ 0x69B0EF99 (-_UpdateSelection@CDropListControlBase@@AAEJXZ.c)
 */

HWND __thiscall CDropListControlBase::v_CreateActiveWindow(
        CDropListControlBase *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  int v3; // edi
  LONG left; // ebx
  int v5; // esi
  __int16 WindowLongW; // ax
  HWND Window; // eax
  HFONT v8; // ecx
  HWND *v9; // edi
  HFONT Font; // eax
  int updated; // esi
  LPARAM v13; // [esp+0h] [ebp-1Ch]
  UINT_PTR v14; // [esp+0h] [ebp-1Ch]
  UINT_PTR v15; // [esp+0h] [ebp-1Ch]
  DWORD_PTR v16; // [esp+8h] [ebp-14h]
  DWORD_PTR v17; // [esp+8h] [ebp-14h]
  HWND hWndParent; // [esp+10h] [ebp-Ch]
  HINSTANCE hInstance; // [esp+14h] [ebp-8h]

  hInstance = g_hinst;
  hWndParent = (HWND)*((_DWORD *)this + 15);
  v3 = a3->bottom - a3->top;
  left = a3->left;
  v5 = a3->right - a3->left;
  HIDWORD(v16) = a3->top;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"ComboBox",
             0,
             0x44200003u,
             left,
             SHIDWORD(v16),
             v5,
             v3,
             hWndParent,
             (HMENU)0x100,
             hInstance,
             this);
  v9 = (HWND *)((char *)this + 204);
  *((_DWORD *)this + 51) = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v8);
    SendMessageW(*v9, 0x30u, (unsigned int)Font, v13);
    if ( CDropListControlBase::_PopulateComboBox((HWND *)this, (int)v9) < 0 )
      goto LABEL_10;
    updated = CDropListControlBase::_UpdateSelection(this);
    if ( updated < 0 )
      goto LABEL_10;
    ShowWindow(*v9, 5);
    if ( !SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v14, v16) )
      updated = -2147467259;
    if ( updated < 0 )
      goto LABEL_10;
    if ( !SetWindowSubclass((HWND)0x100, (SUBCLASSPROC)this, v15, v17) )
      updated = -2147467259;
    if ( updated < 0 )
LABEL_10:
      SafeDestroyWindow(v9);
  }
  return *v9;
}
