/*
 * XREFs of sub_180107DEC @ 0x180107DEC
 * Callers:
 *     sub_180107DB0 @ 0x180107DB0 (sub_180107DB0.c)
 * Callees:
 *     sub_180107EAC @ 0x180107EAC (sub_180107EAC.c)
 */

__int64 (__fastcall **__fastcall sub_180107DEC(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = &off_1805C48C8;
  sub_180107EAC(a1);
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  CoTaskMemFree(*(LPVOID *)(a1 + 136));
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  result = &off_1805C4870;
  *(_QWORD *)a1 = &off_1805C4870;
  return result;
}
