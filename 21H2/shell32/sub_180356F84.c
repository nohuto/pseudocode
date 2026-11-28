/*
 * XREFs of sub_180356F84 @ 0x180356F84
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 *     sub_180358118 @ 0x180358118 (sub_180358118.c)
 */

__int64 (__fastcall *__fastcall sub_180356F84(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64, __int64); // rbx
  char v7; // cl
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, __int64); // rax

  *(_BYTE *)(a1 + 704) |= 2u;
  v6 = sub_180069978(a2, a3, a4, a5);
  sub_180357EB4(a1);
  sub_180358118(a1);
  v7 = *(_BYTE *)(a1 + 704);
  result = v6;
  *(_DWORD *)(a1 + 620) = 0;
  *(_DWORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 704) = v7 & 0xFC | 1;
  return result;
}
