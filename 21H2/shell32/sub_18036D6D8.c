/*
 * XREFs of sub_18036D6D8 @ 0x18036D6D8
 * Callers:
 *     sub_180370350 @ 0x180370350 (sub_180370350.c)
 *     sub_18038B340 @ 0x18038B340 (sub_18038B340.c)
 * Callees:
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 */

__int64 __fastcall sub_18036D6D8(
        int **a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(__int64, _QWORD, __int64),
        int a5,
        char a6,
        __int64 a7)
{
  int v8; // eax

  v8 = sub_180100260(*a1, a2, 0, a4, 0LL, a6 | 1u);
  return sub_18003EE20((__int64)*a1, v8, a7);
}
