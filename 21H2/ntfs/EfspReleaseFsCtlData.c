/*
 * XREFs of EfspReleaseFsCtlData @ 0x1C028A00C
 * Callers:
 *     EfsFileControl @ 0x1C02878C0 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspReleaseFsCtlData(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      memset((void *)(*(_QWORD *)(a1 + 24) + 56LL), 0, **(unsigned int **)(a1 + 24));
      v2 = *(void **)(a1 + 32);
    }
    ExFreePoolWithTag(v2, 0);
  }
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
