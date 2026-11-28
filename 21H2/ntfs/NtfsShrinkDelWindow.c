/*
 * XREFs of NtfsShrinkDelWindow @ 0x1C0113C84
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01138F0 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsDeleteDelWindow @ 0x1C0112524 (NtfsDeleteDelWindow.c)
 */

unsigned __int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4)
{
  unsigned __int64 result; // rax
  __int16 v8; // cx
  __int16 v9; // dx

  if ( a3 )
    result = *(_QWORD *)(a1 + 32);
  else
    result = *(_QWORD *)(a1 + 40);
  v8 = *(_WORD *)(result + 4LL * a4);
  v9 = *(_WORD *)(result + 4LL * a4 + 2);
  if ( v8 == v9 )
    return NtfsDeleteDelWindow(a1, a3, a4);
  if ( a2 )
    *(_WORD *)(result + 4LL * a4) = v8 + 1;
  else
    *(_WORD *)(result + 4LL * a4 + 2) = v9 - 1;
  return result;
}
