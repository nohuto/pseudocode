/*
 * XREFs of sub_18013F50C @ 0x18013F50C
 * Callers:
 *     sub_18013FFD0 @ 0x18013FFD0 (sub_18013FFD0.c)
 *     sub_1801401E0 @ 0x1801401E0 (sub_1801401E0.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18013F50C(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805CF2A0;
  Mtx_destroy_in_situ((_Mtx_t)(a1 + 96));
  Cnd_destroy_in_situ((_Cnd_t)(a1 + 24));
  result = off_1805CF2B8;
  *(_QWORD *)a1 = off_1805CF2B8;
  return result;
}
