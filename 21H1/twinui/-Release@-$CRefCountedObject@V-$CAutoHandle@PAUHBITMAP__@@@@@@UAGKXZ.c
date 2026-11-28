/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@UAGKXZ @ 0x103FB320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<CAutoHandle<HBITMAP__ *>>::Release(int a1)
{
  signed __int32 v1; // edi
  void *v2; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
  {
    v2 = *(void **)(a1 + 4);
    *(_DWORD *)(a1 + 4) = 0;
    if ( v2 )
      DeleteObject(v2);
    operator delete((void *)a1);
  }
  return v1;
}
