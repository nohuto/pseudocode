/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CAutoHandle@PAX@@@@UAGKXZ @ 0x69C15400
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefCountedObject@V?$CAutoHandle@PAX@@@@QAEPAXI@Z @ 0x69C12008 (--_G-$CRefCountedObject@V-$CAutoHandle@PAX@@@@QAEPAXI@Z.c)
 */

int __stdcall CRefCountedObject<CAutoHandle<void *>>::Release(volatile signed __int32 *lpMem)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(lpMem + 2);
  if ( !v1 && lpMem )
    CRefCountedObject<CAutoHandle<void *>>::`scalar deleting destructor'(lpMem, (int)lpMem);
  return v1;
}
