/*
 * XREFs of sub_18031639C @ 0x18031639C
 * Callers:
 *     sub_180316780 @ 0x180316780 (sub_180316780.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_18031639C(__int64 a1))()
{
  _QWORD *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805DD160;
  *(_QWORD *)(a1 + 32) = off_1805DD130;
  v2 = (_QWORD *)(a1 + 40);
  *v2 = off_1805DD090;
  *(_QWORD *)(a1 + 48) = off_1805DD070;
  *(_QWORD *)(a1 + 56) = off_1805DD050;
  *(_QWORD *)(a1 + 64) = off_1805DD308;
  *(_QWORD *)(a1 + 72) = off_1805DD2E8;
  *(_QWORD *)(a1 + 80) = off_1805DD2C8;
  *(_QWORD *)(a1 + 88) = off_1805DD278;
  *(_QWORD *)(a1 + 96) = off_1805DD240;
  *(_QWORD *)(a1 + 104) = off_1805DD1E8;
  *(_QWORD *)(a1 + 112) = off_1805DD1B8;
  *(_QWORD *)(a1 + 128) = off_1805DD190;
  SHWeakReleaseInterface(v2, a1 + 160);
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  sub_180291538((_QWORD *)(a1 + 128));
  *(_QWORD *)(a1 + 112) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 120));
  result = off_1805BFF60;
  *(_QWORD *)a1 = off_1805BFF60;
  return result;
}
