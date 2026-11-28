/*
 * XREFs of ?CallBack@CDefFolderMenuCallback@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x698F2150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefFolderMenuCallback::CallBack(
        CDefFolderMenuCallback *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v7; // ecx

  v7 = 1;
  if ( a5 == 1 )
    return 0;
  if ( a5 != 2 && a5 != 5 && a5 != 11 && (a5 <= 0xE || a5 > 0x10) )
    return -2147467263;
  return v7;
}
