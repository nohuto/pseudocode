/*
 * XREFs of sub_18022EB60 @ 0x18022EB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180230AD0 @ 0x180230AD0 (sub_180230AD0.c)
 */

__int64 __fastcall sub_18022EB60(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx

  *a3 = 0LL;
  v4 = a3;
  AcquireSRWLockShared(a1 + 4);
  LODWORD(v4) = sub_180230AD0(v6, a1[149].Ptr, &a1[151], a2, v4);
  ReleaseSRWLockShared(a1 + 4);
  return (unsigned int)v4;
}
