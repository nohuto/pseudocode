/*
 * XREFs of ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADA900 (-DragEnter@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060 (-DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnter@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2BA0 (-DragEnter@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     _GetClipFormatFlags@12 @ 0x69C0B729 (_GetClipFormatFlags@12.c)
 */

int __stdcall CIDLDropTarget::DragEnter(
        CIDLDropTarget *this,
        IUnknown *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 8) = *a5;
  IUnknown_Set((IUnknown **)this + 7, punk);
  GetClipFormatFlags(*((CIDLDataObj **)this + 7), (_DWORD *)this + 9, (char *)this + 28, (IDataObject_vtbl **)this + 10);
  return 0;
}
