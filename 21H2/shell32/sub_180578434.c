/*
 * XREFs of sub_180578434 @ 0x180578434
 * Callers:
 *     sub_180578654 @ 0x180578654 (sub_180578654.c)
 *     sub_180578754 @ 0x180578754 (sub_180578754.c)
 * Callees:
 *     sub_180577E70 @ 0x180577E70 (sub_180577E70.c)
 */

bool __fastcall sub_180578434(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r8

  return !sub_180577E70(a2) && (*v2 & 0x10) != 0;
}
