/*
 * XREFs of ?resize_old@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAX_K@Z @ 0x140045298
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@@Z @ 0x14003DEB4 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z @ 0x1400777F4 (--0StoredFailureInfo@wil@@QEAA@$$QEAV01@@Z.c)
 */

int __fastcall tip::vector_nothrow<wil::StoredFailureInfo>::resize_old(__int64 a1, __int64 a2)
{
  SIZE_T v3; // rbx
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  char *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // r10
  HANDLE v11; // rax

  v3 = 160 * a2;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v7 = v6;
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      v8 = 0LL;
      do
      {
        wil::StoredFailureInfo::StoredFailureInfo(&v7[v8], v8 + *(_QWORD *)a1);
        v8 = v10 + 160;
      }
      while ( (unsigned __int64)(v9 + 1) < *(_QWORD *)(a1 + 16) );
    }
    v11 = GetProcessHeap();
    LODWORD(v6) = HeapFree(v11, 0, *(LPVOID *)a1);
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = a2;
  }
  return (int)v6;
}
