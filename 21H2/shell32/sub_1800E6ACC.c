/*
 * XREFs of sub_1800E6ACC @ 0x1800E6ACC
 * Callers:
 *     sub_1800E6A90 @ 0x1800E6A90 (sub_1800E6A90.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180038570 @ 0x180038570 (sub_180038570.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800E72BC @ 0x1800E72BC (sub_1800E72BC.c)
 *     sub_1800E7334 @ 0x1800E7334 (sub_1800E7334.c)
 *     sub_1800E7520 @ 0x1800E7520 (sub_1800E7520.c)
 *     sub_1800E8DF0 @ 0x1800E8DF0 (sub_1800E8DF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1800E6ACC(__int64 a1))(LPVOID lpMem)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 (__fastcall **result)(LPVOID); // rax

  *(_QWORD *)a1 = &off_1805B7C88;
  *(_QWORD *)(a1 + 16) = off_1805B7BF8;
  *(_QWORD *)(a1 + 24) = off_1805B7BC8;
  *(_QWORD *)(a1 + 32) = off_1805B7B38;
  *(_QWORD *)(a1 + 40) = off_1805B7AD8;
  *(_QWORD *)(a1 + 48) = off_1805B7AB8;
  *(_QWORD *)(a1 + 56) = off_1805B7A98;
  *(_QWORD *)(a1 + 64) = off_1805B7A70;
  *(_QWORD *)(a1 + 112) = off_1805B7A40;
  *(_QWORD *)(a1 + 128) = off_1805B79F8;
  *(_QWORD *)(a1 + 136) = off_1805B7948;
  *(_QWORD *)(a1 + 144) = off_1805B7920;
  *(_QWORD *)(a1 + 152) = off_1805B78D8;
  *(_QWORD *)(a1 + 160) = off_1805B78A0;
  *(_QWORD *)(a1 + 168) = off_1805B7870;
  *(_QWORD *)(a1 + 176) = off_1805B7848;
  *(_QWORD *)(a1 + 184) = off_1805B7828;
  *(_QWORD *)(a1 + 192) = off_1805B7800;
  *(_QWORD *)(a1 + 200) = off_1805B77C8;
  *(_QWORD *)(a1 + 208) = off_1805B77A8;
  *(_QWORD *)(a1 + 216) = off_1805B7788;
  *(_QWORD *)(a1 + 224) = off_1805B7748;
  *(_QWORD *)(a1 + 232) = off_1805B7728;
  *(_QWORD *)(a1 + 240) = off_1805B7700;
  *(_QWORD *)(a1 + 248) = off_1805B76E8;
  if ( *(_DWORD *)(a1 + 648) && !*(_DWORD *)(a1 + 492) )
    sub_1800E7520();
  CoTaskMemFree(*(LPVOID *)(a1 + 472));
  LocalFree(*(HLOCAL *)(a1 + 480));
  CoTaskMemFree(*(LPVOID *)(a1 + 632));
  *(_QWORD *)(a1 + 560) = 0LL;
  *(IID *)(a1 + 568) = stru_180626A68;
  sub_180034C40((__int64 *)(a1 + 1200));
  sub_180034C18((__int64 *)(a1 + 672));
  v2 = *(_QWORD *)(a1 + 1208);
  *(_QWORD *)(a1 + 1208) = 0LL;
  if ( v2 )
    sub_1800E8DF0();
  sub_180034C40((__int64 *)(a1 + 664));
  sub_1800E72BC(a1 + 536);
  v3 = *(void **)(a1 + 464);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 464) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = &off_1805C0928;
  sub_180034C18((__int64 *)(a1 + 120));
  sub_180038570((_QWORD *)(a1 + 64));
  result = &off_1805B76E0;
  *(_QWORD *)a1 = &off_1805B76E0;
  if ( *(_DWORD *)(a1 + 8) )
    return (__int64 (__fastcall **)(LPVOID))sub_1800E7334(a1);
  return result;
}
