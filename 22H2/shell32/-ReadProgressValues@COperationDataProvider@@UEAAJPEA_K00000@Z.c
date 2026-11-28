/*
 * XREFs of ?ReadProgressValues@COperationDataProvider@@UEAAJPEA_K00000@Z @ 0x180329470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationDataProvider::ReadProgressValues(
        COperationDataProvider *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = *((_QWORD *)this + 13);
  *a3 = *((_QWORD *)this + 14);
  *a4 = *((_QWORD *)this + 15);
  *a5 = *((_QWORD *)this + 16);
  *a6 = *((_QWORD *)this + 17);
  *a7 = *((_QWORD *)this + 18);
  *((_DWORD *)this + 18) &= ~4u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
