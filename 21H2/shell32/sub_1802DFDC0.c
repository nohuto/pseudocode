/*
 * XREFs of sub_1802DFDC0 @ 0x1802DFDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802DFF94 @ 0x1802DFF94 (sub_1802DFF94.c)
 *     sub_1802E5D9C @ 0x1802E5D9C (sub_1802E5D9C.c)
 *     sub_1802E6024 @ 0x1802E6024 (sub_1802E6024.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 *     sub_1802EC194 @ 0x1802EC194 (sub_1802EC194.c)
 */

__int64 __fastcall sub_1802DFDC0(HWND hWnd, int a2, int a3, LONG_PTR a4)
{
  __int64 v5; // rbp
  LONG_PTR WindowLongPtrW; // rax
  int *v10; // rdi
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  UINT DpiForWindow; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
  HMODULE LibraryW; // rbx

  v5 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v10 = (int *)WindowLongPtrW;
  v11 = a2 - 2;
  if ( v11 )
  {
    v12 = v11 - 13;
    if ( v12 )
    {
      v13 = v12 - 63;
      if ( v13 )
      {
        v14 = v13 - 194;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
          {
            EndDialog(hWnd, 1LL);
            return v5;
          }
          v16 = v15 - 463;
          if ( !v16 )
          {
            DpiForWindow = GetDpiForWindow(hWnd);
            v18 = MulDiv(v10[14], DpiForWindow, v10[6]);
            v19 = v10[6];
            v20 = v10[15];
            v10[14] = v18;
            v21 = MulDiv(v20, DpiForWindow, v19);
            v10[6] = DpiForWindow;
            v10[15] = v21;
            sub_1802E6024(hWnd);
            return v5;
          }
          if ( v16 == 58 )
          {
            sub_1802EC194(hWnd);
            return v5;
          }
        }
        else
        {
          SetWindowLongPtrW(hWnd, 16, a4);
          sub_1802E60D8(hWnd);
        }
        return 0LL;
      }
      if ( a3 != 13586 || ((*(_DWORD *)(a4 + 16) + 4) & 0xFFFFFFFD) != 0 )
        return 0LL;
      LibraryW = LoadLibraryW(L"msftedit.dll");
      if ( LibraryW )
      {
        DialogBoxParamW(hInstance, (LPCWSTR)0x3815, hWnd, DialogFunc, 0LL);
        FreeLibrary(LibraryW);
      }
    }
    else if ( *(_QWORD *)(WindowLongPtrW + 32) )
    {
      sub_1802E5D9C(hWnd);
    }
  }
  else if ( WindowLongPtrW )
  {
    sub_1802DFF94(WindowLongPtrW);
  }
  return v5;
}
