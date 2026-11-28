/*
 * XREFs of ?_SetLayeredDragging@CDragDropHelper@@AAEJPAUSHDRAGIMAGE@@@Z @ 0x69A91764
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z @ 0x69A8EE80 (-InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?AreAllMonitorsAtLeast@@YGHH@Z @ 0x69A8E6DE (-AreAllMonitorsAtLeast@@YGHH@Z.c)
 */

int __thiscall CDragDropHelper::_SetLayeredDragging(CDragDropHelper *this, struct SHDRAGIMAGE *a2)
{
  int v3; // esi

  v3 = -2147467259;
  if ( AreAllMonitorsAtLeast() )
  {
    qmemcpy((char *)this + 36, a2, 0x18u);
    v3 = 0;
    *((_DWORD *)this + 15) = *((_DWORD *)this + 11);
    *((_DWORD *)this + 16) = *((_DWORD *)this + 12);
  }
  return v3;
}
