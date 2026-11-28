/*
 * XREFs of ?WriteProgressValues@COperationDataProvider@@UAGJ_K00000@Z @ 0x69B22180
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall COperationDataProvider::WriteProgressValues(
        COperationDataProvider *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  *((_DWORD *)this + 13) = a2;
  *((_DWORD *)this + 9) |= 4u;
  *((_DWORD *)this + 14) = HIDWORD(a2);
  *(_QWORD *)((char *)this + 60) = a3;
  *(_QWORD *)((char *)this + 68) = a4;
  *(_QWORD *)((char *)this + 76) = a5;
  *(_QWORD *)((char *)this + 84) = a6;
  *(_QWORD *)((char *)this + 92) = a7;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
