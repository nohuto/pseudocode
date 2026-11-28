/*
 * XREFs of sub_18013D371 @ 0x18013D371
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013D371(__int64 a1, __int64 a2)
{
  void *v3; // rbx

  v3 = **(void ***)(a2 + 32);
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException((void *)(a2 + 32));
  __ExceptionPtrAssign(v3, (const void *)(a2 + 32));
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}
