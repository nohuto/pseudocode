/*
 * XREFs of _DAD_DragEnterEx2@16 @ 0x69A91F70
 * Callers:
 *     _DAD_DragEnterEx3@16 @ 0x69A91FA3 (_DAD_DragEnterEx3@16.c)
 *     ?DADHelper_DragEnter@@YGXPAUHWND__@@U_POINTL@@PAUIDataObject@@@Z @ 0x69CF7132 (-DADHelper_DragEnter@@YGXPAUHWND__@@U_POINTL@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EA3F (-DragEnterWindowCoords@CDragDropHelper@@QAEHPAUHWND__@@UtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?_InitDragHelper@@YGHXZ @ 0x69A91058 (-_InitDragHelper@@YGHXZ.c)
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v3; // ecx

  return _InitDragHelper()
      && CDragDropHelper::DragEnterWindowCoords(
           v3,
           hwndTarget,
           (struct tagPOINT)__PAIR64__(ptStart.x, (unsigned int)pdtObject),
           (struct IDataObject *)ptStart.y);
}
