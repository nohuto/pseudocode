/*
 * XREFs of ?InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z @ 0x69A8EE80
 * Callers:
 *     <none>
 * Callees:
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7 (-_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z @ 0x69A91764 (-_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z.c)
 */

int __stdcall CDragDropHelper::InitializeFromBitmap(
        CDragDropHelper *this,
        struct SHDRAGIMAGE *a2,
        struct IDataObject *a3)
{
  int v3; // edi

  if ( !a2 || !a3 )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  v3 = CDragDropHelper::_SetLayeredDragging(this, a2);
  if ( v3 >= 0 )
  {
    v3 = CDragDropHelper::_SaveToDataObject(this, a3);
    if ( v3 < 0 )
      CDragDropHelper::_FreeDragData(this);
  }
  *((_DWORD *)this + 34) = 0;
  return v3;
}
