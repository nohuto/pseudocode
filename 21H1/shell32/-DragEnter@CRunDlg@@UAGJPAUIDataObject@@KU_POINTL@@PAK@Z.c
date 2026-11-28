/*
 * XREFs of ?DragEnter@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2DA0
 * Callers:
 *     <none>
 * Callees:
 *     _DAD_DragEnterEx3@16 @ 0x69A91FA3 (_DAD_DragEnterEx3@16.c)
 */

int __stdcall CRunDlg::DragEnter(
        HWND *this,
        IDataObject *pdtObject,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  DAD_DragEnterEx3(this[2], pdtObject, a4.x, a4.y);
  *a5 &= 5u;
  return 0;
}
