/*
 * XREFs of ?ReadProgressValues@COperationDataProvider@@UAGJPA_K00000@Z @ 0x69B20230
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall COperationDataProvider::ReadProgressValues(
        COperationDataProvider *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  *a2 = *((_QWORD *)this + 7);
  *a3 = *((_QWORD *)this + 8);
  *a4 = *((_QWORD *)this + 9);
  *a5 = *((_QWORD *)this + 10);
  *a6 = *((_QWORD *)this + 11);
  *a7 = *((_QWORD *)this + 12);
  *((_DWORD *)this + 10) &= ~4u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return 0;
}
