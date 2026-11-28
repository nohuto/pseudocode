/*
 * XREFs of sub_18037CA34 @ 0x18037CA34
 * Callers:
 *     sub_18037C958 @ 0x18037C958 (sub_18037C958.c)
 *     sub_18037CCA0 @ 0x18037CCA0 (sub_18037CCA0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_1803870DC @ 0x1803870DC (sub_1803870DC.c)
 */

void __fastcall sub_18037CA34(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805E20A0;
  *(_QWORD *)(a1 + 8) = off_1805E1F68;
  *(_QWORD *)(a1 + 16) = off_1805E1FF8;
  *(_QWORD *)(a1 + 24) = off_1805E1F18;
  *(_QWORD *)(a1 + 32) = off_1805E1F48;
  *(_QWORD *)(a1 + 40) = off_1805E1EC8;
  *(_QWORD *)(a1 + 48) = off_1805E1EE8;
  *(_QWORD *)(a1 + 56) = off_1805E1E68;
  *(_QWORD *)(a1 + 64) = off_1805E1E88;
  *(_QWORD *)(a1 + 72) = off_1805E1E48;
  sub_18005D5B0(*(_QWORD *)(a1 + 96), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180388660, 0LL);
  sub_1803870DC(a1);
  sub_180034C40((__int64 *)(a1 + 144));
  sub_180034C40((__int64 *)(a1 + 112));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_180049370(*(LPVOID *)(a1 + 96), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180386B20, 0LL);
  *(_QWORD *)(a1 + 96) = 0LL;
}
