/*
 * XREFs of ?CallBack@CClientExtractIconCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC590
 * Callers:
 *     <none>
 * Callees:
 *     ?CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BAC368 (-CallBack@CClientExtractIcon@@QAEJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 */

int __stdcall CClientExtractIconCB::CallBack(
        CClientExtractIconCB *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  CClientExtractIcon *v7; // ecx
  struct IShellFolder *v9; // [esp-18h] [ebp-18h]
  HWND v10; // [esp-14h] [ebp-14h]
  struct IDataObject *v11; // [esp-10h] [ebp-10h]

  v7 = (CClientExtractIcon *)*((_DWORD *)this + 2);
  if ( v7 )
    return CClientExtractIcon::CallBack(v7, v9, v10, v11, a5, a6, a7);
  else
    return -2147467259;
}
