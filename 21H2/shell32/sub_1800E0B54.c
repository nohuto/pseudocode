/*
 * XREFs of sub_1800E0B54 @ 0x1800E0B54
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E2958 @ 0x1800E2958 (sub_1800E2958.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1803D0160 @ 0x1803D0160 (sub_1803D0160.c)
 * Callees:
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 */

int __fastcall sub_1800E0B54(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  void *v4; // rcx

  result = sub_1800E3AA8(a1 + 1232, 0LL);
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    v4 = *(void **)(v3 + 32);
    if ( v4 )
      return SetEvent(v4);
  }
  return result;
}
