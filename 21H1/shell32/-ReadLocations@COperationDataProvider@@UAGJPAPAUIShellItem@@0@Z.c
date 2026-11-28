/*
 * XREFs of ?ReadLocations@COperationDataProvider@@UAGJPAPAUIShellItem@@0@Z @ 0x69B201C0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReadDestination@COperationDataProvider@@UAGJPAPAUIShellItem@@@Z @ 0x69B20190 (-ReadDestination@COperationDataProvider@@UAGJPAPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall COperationDataProvider::ReadLocations(
        COperationDataProvider *this,
        struct IShellItem **ppv,
        struct IShellItem **a3)
{
  struct IShellItem **v3; // eax
  HRESULT Destination; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  v3 = a3;
  *ppv = 0;
  *a3 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    Destination = SHCreateItemFromIDList(
                    *((LPCITEMIDLIST *)this + 11),
                    &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)ppv);
    if ( Destination < 0 )
      goto LABEL_6;
    v3 = a3;
  }
  Destination = COperationDataProvider::ReadDestination((LPCITEMIDLIST *)this, v3);
  if ( Destination >= 0 )
    *((_DWORD *)this + 10) &= ~1u;
LABEL_6:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return Destination;
}
