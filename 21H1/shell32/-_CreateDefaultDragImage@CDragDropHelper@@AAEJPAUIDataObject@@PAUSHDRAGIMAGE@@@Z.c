/*
 * XREFs of ?_CreateDefaultDragImage@CDragDropHelper@@AAEJPAUIDataObject@@PAUSHDRAGIMAGE@@@Z @ 0x69A8FF53
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagRECT@@PBU2@@Z @ 0x69A8F135 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagRECT@@PBU2@@Z.c)
 */

int __thiscall CDragDropHelper::_CreateDefaultDragImage(
        struct HWND__ **this,
        struct IDataObject *a2,
        struct SHDRAGIMAGE *a3)
{
  int v3; // eax
  int v4; // esi
  LONG v5; // ecx
  LONG v6; // esi
  int result; // eax
  struct tagRECT *v8; // [esp+0h] [ebp-20h]
  int *v9; // [esp+0h] [ebp-20h]
  const struct tagRECT *v10; // [esp+4h] [ebp-1Ch]
  int *v11; // [esp+4h] [ebp-1Ch]
  HWND__ v12; // [esp+Ch] [ebp-14h] BYREF
  int v13; // [esp+10h] [ebp-10h]
  int v14; // [esp+14h] [ebp-Ch]
  int v15; // [esp+18h] [ebp-8h]
  HWND__ v16; // [esp+1Ch] [ebp-4h] BYREF

  v12.unused = 0;
  v13 = 0;
  v14 = 96;
  v15 = 96;
  SHLogicalToPhysicalDPI(&v12.unused, this[5], &v12, v8, v10);
  v3 = v14 - v12.unused;
  v4 = v15;
  v5 = v15 - v13;
  a3->sizeDragImage.cx = v14 - v12.unused;
  a3->sizeDragImage.cy = v5;
  a3->ptOffset.x = v3 / 2;
  v16.unused = 7;
  SHLogicalToPhysicalDPI(0, &v16, v9, v11);
  v6 = v4 - v16.unused - v13;
  a3->crColorKey = -1;
  result = 0;
  a3->ptOffset.y = v6;
  return result;
}
