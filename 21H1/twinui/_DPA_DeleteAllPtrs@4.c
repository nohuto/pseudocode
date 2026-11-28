/*
 * XREFs of _DPA_DeleteAllPtrs@4 @ 0x103D78D0
 * Callers:
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 */

BOOL __stdcall DPA_DeleteAllPtrs(HDPA hdpa)
{
  void *v1; // edx

  if ( !hdpa )
    return 0;
  v1 = (void *)*((_DWORD *)hdpa + 1);
  if ( v1 )
  {
    if ( (CCv6s_HeapFree(*((void **)hdpa + 2), v1) & 0x80000000) != 0 )
      return 0;
  }
  *((_DWORD *)hdpa + 1) = 0;
  *((_DWORD *)hdpa + 3) = 0;
  *(_DWORD *)hdpa = 0;
  return 1;
}
