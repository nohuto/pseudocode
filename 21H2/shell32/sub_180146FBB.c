/*
 * XREFs of sub_180146FBB @ 0x180146FBB
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 */

__int64 __fastcall sub_180146FBB(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx

  v3 = *(_QWORD **)(*(_QWORD *)(a2 + 32) + 8LL);
  __ExceptionPtrCreate((void *)(a2 + 40));
  __ExceptionPtrCurrentException((void *)(a2 + 40));
  sub_1801433B0(v3, (const void *)(a2 + 40));
  __ExceptionPtrDestroy((void *)(a2 + 40));
  return 0LL;
}
