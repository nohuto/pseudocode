/*
 * XREFs of sub_180254720 @ 0x180254720
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_180254F58 @ 0x180254F58 (sub_180254F58.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180082ED0 @ 0x180082ED0 (sub_180082ED0.c)
 *     sub_180083908 @ 0x180083908 (sub_180083908.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 *     sub_180251CFC @ 0x180251CFC (sub_180251CFC.c)
 */

__int64 __fastcall sub_180254720(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax
  __int64 v5; // rcx
  DWORD v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  *ppDataObj = 0LL;
  v1 = 5;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    sub_1801E9A14((int)retaddr, 1135, (int)"shell\\shell32\\defcm.cpp", 0x80004005);
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v6);
      if ( v6 )
        v6 *= 2;
      else
        v6 = 1;
    }
  }
  if ( (unsigned __int8)sub_180082ED0(v5) )
  {
    sub_180083908(v7, (void (*)(void))sub_1801110C0);
    v9 = (_DWORD *)sub_180082B8C(v8, (void (*)(void))sub_180110FD0)[1];
    if ( *v9 > 5u )
    {
      if ( sub_180088F14((__int64)v9, 0x200000000000LL) )
      {
        v16 = Clipboard;
        v15 = 5 - v1;
        sub_180251CFC(v10, byte_18063C4E2, v11, v12, (__int64)&v16, (__int64)&v15);
      }
    }
  }
  return Clipboard;
}
