/*
 * XREFs of sub_180144EF2 @ 0x180144EF2
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 */

__int64 __fastcall sub_180144EF2(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)(a2 + 32);
  if ( !v3[2] )
  {
    __ExceptionPtrCreate((void *)(a2 + 32));
    __ExceptionPtrCurrentException((void *)(a2 + 32));
    sub_1801433B0(v3, (const void *)(a2 + 32));
    __ExceptionPtrDestroy((void *)(a2 + 32));
  }
  return 0LL;
}
