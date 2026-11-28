/*
 * XREFs of ?Initialize@COpenWithMenu@@EAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69960730
 * Callers:
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 */

HRESULT __stdcall COpenWithMenu::Initialize(
        COpenWithMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IDataObject *punk,
        HKEY a4)
{
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)this + 11, punk);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 10);
  result = SHGetItemFromDataObject(
             punk,
             DOGIF_ONLY_IF_ONE,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)this + 10);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 12));
    return (*(int (__thiscall **)(_DWORD, _DWORD, const PROPERTYKEY *, char *))(**((_DWORD **)this + 10) + 68))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 68),
             *((_DWORD *)this + 10),
             &PKEY_ItemType,
             (char *)this + 48);
  }
  return result;
}
