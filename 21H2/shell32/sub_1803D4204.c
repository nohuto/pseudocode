/*
 * XREFs of sub_1803D4204 @ 0x1803D4204
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_5 @ 0x1803D4320 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_5.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1803D4204(__int64 a1))()
{
  _QWORD *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805E3E10;
  *(_QWORD *)(a1 + 32) = off_1805E3F68;
  v2 = (_QWORD *)(a1 + 40);
  *v2 = off_1805E3EC8;
  *(_QWORD *)(a1 + 48) = off_1805E3FB8;
  *(_QWORD *)(a1 + 56) = off_1805E3F98;
  *(_QWORD *)(a1 + 64) = off_1805E3E98;
  *(_QWORD *)(a1 + 80) = off_1805E3E70;
  SHWeakReleaseInterface(v2, a1 + 112);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_180291538((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 64) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 72));
  result = off_1805BFF60;
  *(_QWORD *)a1 = off_1805BFF60;
  return result;
}
