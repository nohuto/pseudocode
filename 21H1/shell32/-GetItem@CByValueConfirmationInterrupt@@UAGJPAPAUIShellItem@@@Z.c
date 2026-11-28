/*
 * XREFs of ?GetItem@CByValueConfirmationInterrupt@@UAGJPAPAUIShellItem@@@Z @ 0x69BD2280
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CByValueConfirmationInterrupt::GetItem(LPCITEMIDLIST *this, struct IShellItem **ppv)
{
  int v2; // ecx

  v2 = 1;
  *ppv = 0;
  if ( this[3] )
    return SHCreateItemFromIDList(this[3], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
  return v2;
}
