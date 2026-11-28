/*
 * XREFs of ?ReadDestination@COperationDataProvider@@UAGJPAPAUIShellItem@@@Z @ 0x69B20190
 * Callers:
 *     ?ReadLocations@COperationDataProvider@@UAGJPAPAUIShellItem@@0@Z @ 0x69B201C0 (-ReadLocations@COperationDataProvider@@UAGJPAPAUIShellItem@@0@Z.c)
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall COperationDataProvider::ReadDestination(LPCITEMIDLIST *this, struct IShellItem **ppv)
{
  int v2; // ecx

  v2 = 0;
  *ppv = 0;
  if ( this[12] )
    return SHCreateItemFromIDList(this[12], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
  return v2;
}
