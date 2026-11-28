/*
 * XREFs of NtfsShrinkDelWindow @ 0x1C0118EE4
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0118B50 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsDeleteDelWindow @ 0x1C0119CF0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsShrinkDelWindow(__int64 a1, char a2, char a3, unsigned __int16 a4)
{
  __int64 result; // rax
  __int16 v8; // cx
  __int64 v9; // rdx

  if ( a3 )
    result = *(_QWORD *)(a1 + 32);
  else
    result = *(_QWORD *)(a1 + 40);
  v8 = *(_WORD *)(result + 4LL * a4);
  v9 = *(unsigned __int16 *)(result + 4LL * a4 + 2);
  if ( v8 == (_WORD)v9 )
  {
    LOBYTE(v9) = a3;
    return NtfsDeleteDelWindow(a1, v9, a4);
  }
  else if ( a2 )
  {
    *(_WORD *)(result + 4LL * a4) = v8 + 1;
  }
  else
  {
    *(_WORD *)(result + 4LL * a4 + 2) = v9 - 1;
  }
  return result;
}
