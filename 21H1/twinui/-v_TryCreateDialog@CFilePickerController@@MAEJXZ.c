/*
 * XREFs of ?v_TryCreateDialog@CFilePickerController@@MAEJXZ @ 0x1033BD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CFilePickerController::v_TryCreateDialog(IUnknown *punkSite)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // eax
  char *v3; // eax
  HRESULT result; // eax

  QueryInterface = punkSite[38].QueryInterface;
  if ( !QueryInterface )
    goto LABEL_4;
  v3 = (char *)QueryInterface - 1;
  if ( !v3 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punkSite[152]);
    result = CoCreateInstance(
               &CLSID_FileSaveDialog,
               0,
               1u,
               &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
               (LPVOID *)&punkSite[152].__vftable);
LABEL_5:
    if ( result < 0 )
      return result;
    goto LABEL_6;
  }
  if ( v3 == (char *)2 )
  {
LABEL_4:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punkSite[152]);
    result = CoCreateInstance(
               &CLSID_FileOpenDialog,
               0,
               1u,
               &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
               (LPVOID *)&punkSite[152].__vftable);
    goto LABEL_5;
  }
LABEL_6:
  result = IUnknown_SetSite((IUnknown *)punkSite[152].__vftable, punkSite);
  if ( result >= 0 )
    return (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, IUnknown *))punkSite[152].QueryInterface + 26))(
             *((_DWORD *)punkSite[152].QueryInterface + 26),
             punkSite[152].__vftable,
             punkSite + 1);
  return result;
}
