/*
 * XREFs of ?ReadCurrentItem@COperationDataProvider@@UAGJPAPAUIShellItem@@@Z @ 0x69B20130
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __stdcall COperationDataProvider::ReadCurrentItem(COperationDataProvider *this, struct IShellItem **ppv)
{
  HRESULT v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  *ppv = 0;
  if ( *((_DWORD *)this + 13) )
    v2 = SHCreateItemFromIDList(
           *((LPCITEMIDLIST *)this + 13),
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppv);
  else
    v2 = -2147467259;
  if ( v2 >= 0 )
    *((_DWORD *)this + 10) &= ~2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return v2;
}
