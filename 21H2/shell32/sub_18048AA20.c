/*
 * XREFs of sub_18048AA20 @ 0x18048AA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804899B0 @ 0x1804899B0 (sub_1804899B0.c)
 */

int __fastcall sub_18048AA20(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = sub_1804899B0((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
