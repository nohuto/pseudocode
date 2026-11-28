/*
 * XREFs of sub_18045F538 @ 0x18045F538
 * Callers:
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 (__fastcall *__fastcall sub_18045F538(__int64 a1))(int, int, int, int, __int64)
{
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  memset((void *)(a1 + 16), 0, 0xA0uLL);
  *(_QWORD *)(a1 + 20) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 28) = hInstance;
  *(_DWORD *)(a1 + 40) = 1;
  *(_DWORD *)(a1 + 88) = 1;
  result = sub_18045F890;
  *(_QWORD *)(a1 + 156) = sub_18045F890;
  *(_DWORD *)(a1 + 16) = 160;
  *(_DWORD *)(a1 + 36) = 4120;
  *(_QWORD *)(a1 + 44) = 49890LL;
  *(_QWORD *)(a1 + 52) = 0xFFFFLL;
  *(_QWORD *)(a1 + 60) = 49897LL;
  *(_QWORD *)(a1 + 68) = 49898LL;
  *(_QWORD *)(a1 + 164) = a1;
  return result;
}
