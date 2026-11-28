/*
 * XREFs of sub_180552F08 @ 0x180552F08
 * Callers:
 *     sub_180552088 @ 0x180552088 (sub_180552088.c)
 *     sub_180552290 @ 0x180552290 (sub_180552290.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 */

__int64 __fastcall sub_180552F08(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return sub_180034C18((__int64 *)(a1 + 104));
}
