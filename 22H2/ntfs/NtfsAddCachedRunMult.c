/*
 * XREFs of NtfsAddCachedRunMult @ 0x1C015B55C
 * Callers:
 *     NtfsReadAheadCachedBitmap @ 0x1C015B370 (NtfsReadAheadCachedBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01846A8 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C01F5D80 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C01192D8 (NtfsAddCachedRun.c)
 */

unsigned __int64 __fastcall NtfsAddCachedRunMult(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 result; // rax
  unsigned __int16 i; // bx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  for ( i = 0; i < a5; result = i )
  {
    NtfsAddCachedRun(a1, a2, a3 + *(unsigned int *)(a4 + 8LL * i), *(unsigned int *)(a4 + 8LL * i + 4), 2);
    ++i;
  }
  return result;
}
