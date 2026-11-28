/*
 * XREFs of EfsPreOffloadingCrypto @ 0x1C0060E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsPreOffloadingCrypto(_QWORD *a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4)
{
  __int64 result; // rax

  result = IoSetFsTrackOffsetState(a4, *(_QWORD *)(a3 + 8), *a1);
  if ( (int)result < 0 )
    KeBugCheckEx(0x1D7u, 1uLL, (int)result, a4, a3);
  return result;
}
