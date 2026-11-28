/*
 * XREFs of ?WriteLocations@COperationDataProvider@@UAGJPAUIShellItem@@0@Z @ 0x69B220F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __stdcall COperationDataProvider::WriteLocations(COperationDataProvider *this, IUnknown *punk, IUnknown *a3)
{
  HRESULT v3; // edi
  void *v4; // eax
  void *v5; // ecx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v3 = 0;
  v4 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  CoTaskMemFree(v4);
  if ( punk )
    v3 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 10);
  v5 = (void *)*((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = 0;
  CoTaskMemFree(v5);
  if ( v3 >= 0 )
  {
    if ( a3 )
      v3 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)this + 11);
    if ( v3 >= 0 )
      *((_DWORD *)this + 9) |= 1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return v3;
}
