/*
 * XREFs of ?Initialize@CContextMenuOnContextMenuArray@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69CB6220
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 */

int __userpurge CContextMenuOnContextMenuArray::Initialize@<eax>(
        struct IDataObject *a1@<ebx>,
        CContextMenuOnContextMenuArray *this,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IDataObject *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a5)
{
  unsigned int v5; // esi
  COpenWithMenu **v6; // ebx
  struct IDataObject *v8; // [esp-4h] [ebp-Ch]
  HKEY v9; // [esp+0h] [ebp-8h]

  v5 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v8 = a1;
    v6 = (COpenWithMenu **)((char *)this + 52);
    do
    {
      IShellExtInit_Initialize(a3, *v6, punk, a5, v8, v9);
      ++v5;
      ++v6;
    }
    while ( v5 < *((_DWORD *)this + 6) );
  }
  return 0;
}
