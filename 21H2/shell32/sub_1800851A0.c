/*
 * XREFs of sub_1800851A0 @ 0x1800851A0
 * Callers:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     sub_1801545B0 @ 0x1801545B0 (sub_1801545B0.c)
 *     sub_1801545C0 @ 0x1801545C0 (sub_1801545C0.c)
 *     sub_1801EB954 @ 0x1801EB954 (sub_1801EB954.c)
 *     sub_1802083C8 @ 0x1802083C8 (sub_1802083C8.c)
 *     sub_1802520EC @ 0x1802520EC (sub_1802520EC.c)
 *     sub_18027E8E4 @ 0x18027E8E4 (sub_18027E8E4.c)
 *     sub_18035F8B8 @ 0x18035F8B8 (sub_18035F8B8.c)
 *     sub_1803B24B4 @ 0x1803B24B4 (sub_1803B24B4.c)
 *     sub_1804705B8 @ 0x1804705B8 (sub_1804705B8.c)
 *     sub_1804AA858 @ 0x1804AA858 (sub_1804AA858.c)
 *     sub_180537518 @ 0x180537518 (sub_180537518.c)
 *     sub_180542528 @ 0x180542528 (sub_180542528.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800851A0(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(a1[6] - 1);
  a1[6] = result;
  if ( (int)result <= 0 )
  {
    sub_18011498C(a1);
    return 0LL;
  }
  return result;
}
