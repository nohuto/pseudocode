/*
 * XREFs of DAD_DragEnterEx2 @ 0x180277900
 * Callers:
 *     sub_180277960 @ 0x180277960 (sub_180277960.c)
 *     sub_180588D68 @ 0x180588D68 (sub_180588D68.c)
 * Callees:
 *     sub_1802732D8 @ 0x1802732D8 (sub_1802732D8.c)
 *     sub_180276660 @ 0x180276660 (sub_180276660.c)
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  __int64 v6; // rcx
  BOOL v7; // edi

  v7 = 0;
  if ( (unsigned int)sub_180276660() )
    return sub_1802732D8(v6, (__int64)hwndTarget, *(_QWORD *)&ptStart, (__int64)pdtObject);
  return v7;
}
