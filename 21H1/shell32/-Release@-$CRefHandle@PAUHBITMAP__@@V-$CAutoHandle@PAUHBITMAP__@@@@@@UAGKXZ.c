/*
 * XREFs of ?Release@?$CRefHandle@PAUHBITMAP__@@V?$CAutoHandle@PAUHBITMAP__@@@@@@UAGKXZ @ 0x69A78CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CRefHandle@PAUHBITMAP__@@V?$CAutoHandle@PAUHBITMAP__@@@@@@QAEPAXI@Z @ 0x69A78999 (--_G-$CRefHandle@PAUHBITMAP__@@V-$CAutoHandle@PAUHBITMAP__@@@@@@QAEPAXI@Z.c)
 */

int __stdcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::Release(volatile signed __int32 *lpMem)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(lpMem + 1);
  if ( !v1 && lpMem )
    CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::`scalar deleting destructor'(lpMem, (int)lpMem);
  return v1;
}
