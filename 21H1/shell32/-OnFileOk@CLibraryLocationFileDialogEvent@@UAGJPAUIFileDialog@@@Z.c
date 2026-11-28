/*
 * XREFs of ?OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z @ 0x69CA66F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 */

int __stdcall CLibraryLocationFileDialogEvent::OnFileOk(CLibraryLocationFileDialogEvent *this, struct IFileDialog *a2)
{
  HRESULT (__stdcall *GetResult)(IFileDialog *, IShellItem **); // esi
  int v3; // edi
  int v4; // edx
  enum _SIGDN v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-224h]
  unsigned __int16 *v8; // [esp+4h] [ebp-220h]
  HWND hWnd; // [esp+Ch] [ebp-218h] BYREF
  void *v10; // [esp+10h] [ebp-214h] BYREF
  void *v11; // [esp+14h] [ebp-210h] BYREF
  WCHAR cText[260]; // [esp+18h] [ebp-20Ch] BYREF

  v10 = this;
  GetResult = a2->lpVtbl->GetResult;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileDialog *, IShellItem **), struct IFileDialog *, void **))GetResult)(
         GetResult,
         a2,
         &v11);
  if ( v3 >= 0 )
  {
    if ( IsValidLibraryLocation((_DWORD **)v11, (int)GetResult)
      && (v4 = *((_DWORD *)v10 + 2)) != 0
      && !AreItemsEqualByPath((int)v11, v4) )
    {
      v3 = 0;
    }
    else
    {
      v3 = -2147467259;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IFileDialog *, const IID *const, void **), struct IFileDialog *, GUID *, void **))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             &_GUID_00000114_0000_0000_c000_000000000046,
             &v10) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             &hWnd) >= 0
        && LoadCustomMessageForItem((va_list)v11, g_hinst, 0, (struct IShellItem *)0x8778, v5, cText, v7, v8) >= 0 )
      {
        _ShellMessageBoxW(g_hinst, hWnd, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v3;
}
