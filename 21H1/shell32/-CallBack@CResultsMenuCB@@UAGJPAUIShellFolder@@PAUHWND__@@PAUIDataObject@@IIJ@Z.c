/*
 * XREFs of ?CallBack@CResultsMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BB2230
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 */

int __stdcall CResultsMenuCB::CallBack(
        CResultsMenuCB *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        HINSTANCE a6,
        HINSTANCE lpBuffer)
{
  int v7; // ebx
  int v9; // esi
  int v10; // [esp+0h] [ebp-10h]
  const struct ICIVERBTOIDMAP *v11; // [esp+4h] [ebp-Ch]

  v7 = 0;
  if ( a5 > 9 )
  {
    if ( a5 != 11 && a5 != 13 && (a5 <= 0xE || a5 > 0x10) )
      return -2147467263;
    return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69828360, v10, v11);
  }
  if ( a5 == 9 )
    return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69828360, v10, v11);
  if ( a5 != 1 )
  {
    if ( a5 == 2 )
      return 1;
    if ( a5 == 5 )
      return HandleStandardDFM(a5, a6, (char *)lpBuffer, (unsigned __int16 *)&off_69828360, v10, v11);
    return -2147467263;
  }
  if ( ((unsigned __int8)a6 & 2) == 0 && !a4 )
  {
    v9 = *((_DWORD *)lpBuffer + 2);
    DeleteMenu(*(HMENU *)lpBuffer, v9 + 28698, 0);
    DeleteMenu(*(HMENU *)lpBuffer, v9 + 28700, 0);
    DeleteMenu(*(HMENU *)lpBuffer, v9 + 28931, 0);
    DeleteMenu(*(HMENU *)lpBuffer, v9 + 6, 0);
  }
  return v7;
}
