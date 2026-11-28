/*
 * XREFs of sub_1800BB200 @ 0x1800BB200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB2E0 @ 0x1800BB2E0 (sub_1800BB2E0.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     sub_18031DD88 @ 0x18031DD88 (sub_18031DD88.c)
 */

__int64 __fastcall sub_1800BB200(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xD8uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805C71A0;
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = (volatile signed __int32 *)sub_1800BB2E0(v7, sub_1803A9200);
  v9 = v8;
  if ( v8 )
  {
    v5 = QISearch((void *)v8, &stru_1805C0960, a2, a3);
    if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) == 1 )
      sub_18031DD88((LPVOID)v9);
  }
  return v5;
}
