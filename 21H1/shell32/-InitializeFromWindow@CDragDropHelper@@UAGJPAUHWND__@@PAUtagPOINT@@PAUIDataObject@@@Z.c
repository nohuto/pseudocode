/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0
 * Callers:
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 * Callees:
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AAEJPAUIDataObject@@PAUSHDRAGIMAGE@@@Z @ 0x69A8FF53 (-_CreateDefaultDragImage@CDragDropHelper@@AAEJPAUIDataObject@@PAUSHDRAGIMAGE@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7 (-_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z @ 0x69A91764 (-_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z.c)
 */

int __stdcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct IDataObject *v5; // ecx
  UINT v6; // eax
  struct SHDRAGIMAGE *v7; // ebx
  WPARAM v8; // [esp-8h] [ebp-10h]
  LPARAM v9; // [esp+0h] [ebp-8h]

  if ( !a4 )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( hWnd )
  {
    v6 = Msg;
    if ( Msg || (v6 = RegisterWindowMessageW(L"ShellGetDragImage"), (Msg = v6) != 0) )
    {
      v7 = (struct SHDRAGIMAGE *)((char *)this + 36);
      HIDWORD(v8) = (char *)this + 36;
      LODWORD(v8) = 0;
      if ( (unsigned int)SendMessageW(hWnd, v6, v8, v9) )
        goto LABEL_11;
    }
  }
  v7 = (struct SHDRAGIMAGE *)((char *)this + 36);
  if ( CDragDropHelper::_CreateDefaultDragImage(this, v5, (struct SHDRAGIMAGE *)((char *)this + 36)) >= 0 )
  {
    if ( !dword_69D43C18 )
      dword_69D43C18 = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    DataObj_SetDWORDOpt((int)a4, (struct IDataObject *)1, v9, HIDWORD(v9));
    *((_DWORD *)this + 29) = 1;
LABEL_11:
    if ( CDragDropHelper::_SetLayeredDragging(this, v7) >= 0 )
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 34) = 0;
  return 0;
}
