/*
 * XREFs of sub_18048A9E0 @ 0x18048A9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180489908 @ 0x180489908 (sub_180489908.c)
 */

unsigned int __fastcall sub_18048A9E0(__int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_180489908((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 24));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
