/*
 * XREFs of sub_1804C8190 @ 0x1804C8190
 * Callers:
 *     sub_18045C8C0 @ 0x18045C8C0 (sub_18045C8C0.c)
 *     sub_18045C960 @ 0x18045C960 (sub_18045C960.c)
 *     sub_18045CA10 @ 0x18045CA10 (sub_18045CA10.c)
 *     sub_1804C7840 @ 0x1804C7840 (sub_1804C7840.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804C8190(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)a1 = off_1805CECF0;
  *(_QWORD *)(a1 + 8) = &off_1805CEC80;
  memset((void *)(a1 + 576), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1096) = 0;
  memset((void *)(a1 + 1100), 0, 0x208uLL);
  *(_DWORD *)(a1 + 1620) = 0;
  result = a1;
  *(_DWORD *)(a1 + 1624) = 1;
  return result;
}
