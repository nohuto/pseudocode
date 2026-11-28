/*
 * XREFs of sub_180444AF4 @ 0x180444AF4
 * Callers:
 *     sub_1804444C0 @ 0x1804444C0 (sub_1804444C0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 */

__int64 __fastcall sub_180444AF4(__int64 a1, __int64 a2, __int64 a3)
{
  void *v5; // rcx

  v5 = *(void **)(a1 + 232);
  if ( v5 )
  {
    sub_180049370(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  return sub_180444684(a1, a2, a3, 1u);
}
