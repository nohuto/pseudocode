/*
 * XREFs of ?ReadLocations@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@0@Z @ 0x1803293D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803293A0 (-ReadDestination@COperationDataProvider@@UEAAJPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationDataProvider::ReadLocations(
        COperationDataProvider *this,
        struct IShellItem **ppv,
        struct IShellItem **a3)
{
  const ITEMIDLIST *v6; // rcx
  HRESULT Destination; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *ppv = 0LL;
  *a3 = 0LL;
  v6 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
  if ( !v6
    || (Destination = SHCreateItemFromIDList(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv),
        Destination >= 0) )
  {
    Destination = COperationDataProvider::ReadDestination(this, a3);
    if ( Destination >= 0 )
      *((_DWORD *)this + 18) &= ~1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)Destination;
}
