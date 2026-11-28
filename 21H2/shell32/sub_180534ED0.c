/*
 * XREFs of sub_180534ED0 @ 0x180534ED0
 * Callers:
 *     sub_180535120 @ 0x180535120 (sub_180535120.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180534ED0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805F2C58;
  *(_QWORD *)(a1 + 8) = off_1805E4E08;
  *(_QWORD *)(a1 + 16) = off_1805E4DE8;
  *(_QWORD *)(a1 + 24) = off_1805E4D08;
  *(_QWORD *)(a1 + 32) = off_1805E4CD0;
  *(_QWORD *)(a1 + 40) = off_1805E4D50;
  *(_QWORD *)(a1 + 48) = off_1805E4D30;
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  CoTaskMemFree(*(LPVOID *)(a1 + 160));
  return sub_1803E44C0(a1);
}
