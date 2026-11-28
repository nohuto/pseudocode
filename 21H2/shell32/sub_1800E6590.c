/*
 * XREFs of sub_1800E6590 @ 0x1800E6590
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     sub_1803A9F98 @ 0x1803A9F98 (sub_1803A9F98.c)
 */

__int64 __fastcall sub_1800E6590(__int64 a1, const IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805C71A0;
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_QWORD *)v6 + 6) = 0LL;
  *(_QWORD *)v6 = off_1805AE6C8;
  *((_DWORD *)v6 + 10) = 1;
  *((_QWORD *)v6 + 1) = off_1805AE698;
  *((_QWORD *)v6 + 2) = off_1805AE678;
  *((_QWORD *)v6 + 3) = off_1805AE658;
  *((_QWORD *)v6 + 4) = off_1805AE620;
  v8 = QISearch((void *)v6, &stru_1805AE590, a2, a3);
  if ( _InterlockedExchangeAdd(v7 + 10, 0xFFFFFFFF) == 1 )
    sub_1803A9F98((LPVOID)v7);
  return v8;
}
