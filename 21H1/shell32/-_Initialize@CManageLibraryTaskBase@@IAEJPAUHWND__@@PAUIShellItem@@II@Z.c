/*
 * XREFs of ?_Initialize@CManageLibraryTaskBase@@IAEJPAUHWND__@@PAUIShellItem@@II@Z @ 0x69CA76F5
 * Callers:
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z @ 0x69CA7A4A (-s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPAPAV1@@Z @ 0x69CA7ACC (-s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIP.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F (-s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 */

HRESULT __thiscall CManageLibraryTaskBase::_Initialize(
        LPITEMIDLIST *this,
        ITEMIDLIST *a2,
        IUnknown *punk,
        ITEMIDLIST *a4,
        ITEMIDLIST *a5)
{
  HRESULT result; // eax

  result = SHGetIDListFromObject(punk, this + 5);
  if ( result >= 0 )
  {
    this[1] = a2;
    this[2] = a4;
    this[3] = a5;
  }
  return result;
}
