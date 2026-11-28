/*
 * XREFs of LfsDeallocateLbcb @ 0x1C01472CC
 * Callers:
 *     LfsFlushLfcb @ 0x1C001FFB0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0021618 (LfsFlushLfcbPriv.c)
 *     LfsWrite @ 0x1C00F5620 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C0144EE0 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C0145B6C (LfsWriteLfsRestart.c)
 *     LfsCloseLogFile @ 0x1C016B588 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C016B94C (LfsDeallocateLfcb.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C0147350 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 && a2[9] )
    LfsDeallocateRestartArea();
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
      __fastfail(3u);
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
