/*
 * XREFs of ?Initialize@CEnumShellItemsFromHDROP@@QAEJPAUHDROP__@@@Z @ 0x69A5E8BB
 * Callers:
 *     _EnumShellItemsFromHDROPDataObject@8 @ 0x69A644F6 (_EnumShellItemsFromHDROPDataObject@8.c)
 * Callees:
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 */

int __thiscall CEnumShellItemsFromHDROP::Initialize(LPVOID *this, HGLOBAL hMem)
{
  int v3; // ebx
  void *v4; // eax
  int v6[4]; // [esp+Ch] [ebp-18h] BYREF
  void *v7; // [esp+1Ch] [ebp-8h]
  int v8; // [esp+20h] [ebp-4h]

  CoTaskMemFree(this[2]);
  v6[0] = 24;
  this[2] = 0;
  this[3] = 0;
  v3 = -2147024882;
  memset(&v6[1], 0, 12);
  v7 = 0;
  v8 = 0;
  if ( DragQueryInfo(-2147024882, hMem, v6) )
  {
    v4 = v7;
    v3 = 0;
    this[2] = v7;
    this[3] = v4;
  }
  return v3;
}
