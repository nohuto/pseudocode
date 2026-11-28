/*
 * XREFs of ?Release@?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@UAGKXZ @ 0x698E9680
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@QAEPAXI@Z @ 0x698E96A7 (--_G-$CRefHandle@PAXV-$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@QAEPAXI@Z.c)
 */

int __stdcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::Release(volatile signed __int32 *lpMem)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(lpMem + 1);
  if ( !v1 && lpMem )
    CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::`scalar deleting destructor'(
      (void *)lpMem,
      (int)lpMem);
  return v1;
}
