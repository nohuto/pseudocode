/*
 * XREFs of sub_1800DA1B4 @ 0x1800DA1B4
 * Callers:
 *     sub_1800DA080 @ 0x1800DA080 (sub_1800DA080.c)
 *     sub_1800DA120 @ 0x1800DA120 (sub_1800DA120.c)
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801EBD58 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801EBF34 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1801EDFC0 @ 0x1801EDFC0 (sub_1801EDFC0.c)
 *     SHELL32_CDBurn_Erase @ 0x1802CBAD0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA1B4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C3348;
  *(_QWORD *)(a1 + 16) = off_1805C3328;
  *(_QWORD *)(a1 + 24) = off_1805C32F8;
  *(_QWORD *)(a1 + 32) = off_1805C32D0;
  *(_QWORD *)(a1 + 40) = off_1805C3298;
  *(_QWORD *)(a1 + 48) = off_1805C3250;
  *(_QWORD *)(a1 + 56) = off_1805C3220;
  *(_QWORD *)(a1 + 64) = off_1805C31F8;
  *(_QWORD *)(a1 + 72) = off_1805C31C0;
  *(_QWORD *)(a1 + 80) = off_1805C3188;
  *(_QWORD *)(a1 + 88) = off_1805C3150;
  *(_QWORD *)(a1 + 96) = off_1805C3120;
  *(_QWORD *)(a1 + 104) = off_1805C3100;
  *(_QWORD *)(a1 + 112) = off_1805C30E0;
  *(_QWORD *)(a1 + 120) = off_1805C30B0;
  result = a1;
  *(_DWORD *)(a1 + 128) = 1;
  return result;
}
