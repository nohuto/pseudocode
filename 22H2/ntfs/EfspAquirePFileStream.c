/*
 * XREFs of EfspAquirePFileStream @ 0x1C028900C
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00617C0 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C0283350 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0284210 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0289600 (EfspGetEfsStreamForWrite.c)
 *     EfspGetHeaderType @ 0x1C0289770 (EfspGetHeaderType.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C028A4DC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspAquirePFileStream(_DWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *a1 >= 0x5Au )
  {
    *a2 = a1 + 8;
  }
  else
  {
    v2 = -1073739509;
    EfspTraceLogAssert(a1, 6LL, 4283LL, 3221227787LL);
  }
  return v2;
}
