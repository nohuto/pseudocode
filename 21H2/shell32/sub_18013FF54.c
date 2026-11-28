/*
 * XREFs of sub_18013FF54 @ 0x18013FF54
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 */

__int64 __fastcall sub_18013FF54(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 128);
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException((void *)(a2 + 32));
  sub_1801433B0(v3, a2 + 32);
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}
