/*
 * XREFs of sub_1802BEDC8 @ 0x1802BEDC8
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802BEDC8(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805DAD38;
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
}
