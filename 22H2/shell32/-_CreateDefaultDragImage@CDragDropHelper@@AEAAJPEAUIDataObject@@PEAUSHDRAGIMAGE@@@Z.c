/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180273A88
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180272530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800348C0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CDragDropHelper::_CreateDefaultDragImage(HWND *this, struct IDataObject *a2, struct SHDRAGIMAGE *a3)
{
  int v5; // edi
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  LONG v9; // ebx
  int v10; // esi
  int v11; // esi
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  struct IDataObject *nNumerator; // [rsp+58h] [rbp+10h] BYREF

  nNumerator = a2;
  SHComputeDPI(this[5], (int *)&nNumerator, &v13);
  v5 = MulDiv(0, (int)nNumerator, 96);
  v6 = MulDiv(0, v13, 96);
  v7 = MulDiv(96, (int)nNumerator, 96);
  v8 = MulDiv(96, v13, 96);
  v9 = v7 - v5;
  LODWORD(nNumerator) = 7;
  a3->sizeDragImage.cx = v9;
  v10 = v8;
  a3->sizeDragImage.cy = v8 - v6;
  a3->ptOffset.x = v9 / 2;
  SHLogicalToPhysicalDPI(this[5], 0LL, (int *)&nNumerator);
  v11 = v10 - (_DWORD)nNumerator;
  a3->crColorKey = -1;
  result = 0LL;
  a3->ptOffset.y = v11 - v6;
  return result;
}
