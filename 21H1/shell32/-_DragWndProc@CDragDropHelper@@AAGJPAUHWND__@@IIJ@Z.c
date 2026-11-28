/*
 * XREFs of ?_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z @ 0x69A901A8
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CGJPAUHWND__@@IIJ@Z @ 0x69A91BA0 (-s_DragWndProc@CDragDropHelper@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 */

int __userpurge CDragDropHelper::_DragWndProc@<eax>(
        HWND a1@<edx>,
        CDragDropHelper *a2@<ecx>,
        int a3@<ebx>,
        CDragDropHelper *this,
        WPARAM wParam,
        unsigned int a6,
        int a7)
{
  int v7; // edi
  int v9; // ecx
  UINT v10; // eax
  UINT_PTR v12; // [esp-8h] [ebp-10h]
  unsigned int v13; // [esp-4h] [ebp-Ch]
  LPARAM v14; // [esp+0h] [ebp-8h]

  v7 = 0;
  if ( this != (CDragDropHelper *)130 )
  {
    if ( this == (CDragDropHelper *)275 )
    {
      HIDWORD(v12) = a3;
      LODWORD(v12) = 1;
      KillTimer(a1, v12);
      v9 = *((_DWORD *)a2 + 25);
      if ( v9 )
      {
        if ( !dword_69D43C20 )
        {
          v10 = RegisterClipboardFormatW(L"IsShowingText");
          v9 = *((_DWORD *)a2 + 25);
          dword_69D43C20 = v10;
        }
        DataObj_SetDWORDOpt(v9, (struct IDataObject *)1, v13, v14);
      }
      *((_DWORD *)a2 + 30) = 1;
      *((_DWORD *)a2 + 297) = 1;
    }
    else
    {
      if ( this == (CDragDropHelper *)1025 )
      {
        DestroyWindow(a1);
        return v7;
      }
      if ( this == (CDragDropHelper *)1026 )
      {
        if ( *((_DWORD *)a2 + 26) != (_DWORD)wParam )
        {
          *((_DWORD *)a2 + 26) = wParam;
          *((_DWORD *)a2 + 297) = 1;
        }
      }
      else if ( this != (CDragDropHelper *)1027 )
      {
        return DefWindowProcW(a1, (UINT)this, wParam, v14);
      }
      if ( *((_DWORD *)a2 + 297) )
        CDragDropHelper::_AddInfoToWindow(a2);
    }
  }
  return v7;
}
