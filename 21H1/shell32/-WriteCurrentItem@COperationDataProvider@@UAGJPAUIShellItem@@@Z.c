/*
 * XREFs of ?WriteCurrentItem@COperationDataProvider@@UAGJPAUIShellItem@@@Z @ 0x69B22090
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __stdcall COperationDataProvider::WriteCurrentItem(COperationDataProvider *this, IUnknown *punk)
{
  void *v2; // eax
  HRESULT v3; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = (void *)*((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  CoTaskMemFree(v2);
  v3 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 12);
  if ( v3 >= 0 )
    *((_DWORD *)this + 9) |= 2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return v3;
}
