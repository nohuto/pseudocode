/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PAX@@@@UAGKXZ @ 0x10304D00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

signed __int32 __stdcall CRefCountedObject<CAutoHandle<void *>>::Release(int a1)
{
  signed __int32 v1; // edi
  void *v2; // ecx
  void *v3; // ecx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
  {
    v2 = *(void **)(a1 + 4);
    *(_DWORD *)(a1 + 4) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
      CloseHandle(v3);
    operator delete((void *)a1);
  }
  return v1;
}
