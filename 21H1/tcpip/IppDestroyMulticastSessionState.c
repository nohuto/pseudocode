/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1C008CEB4
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C008CC58 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C008CD68 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C008DF98 (IppCreateMulticastSessionState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDestroyMulticastSessionState(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  void *v5; // rcx

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v5 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v5, 0);
  }
  return FsbFree(a1);
}
