/*
 * XREFs of sub_18048945C @ 0x18048945C
 * Callers:
 *     sub_18048A8BC @ 0x18048A8BC (sub_18048A8BC.c)
 * Callees:
 *     sub_180023524 @ 0x180023524 (sub_180023524.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18048945C(__int64 a1)
{
  char v2; // al

  v2 = sub_18011EF58();
  *(_DWORD *)(a1 + 272) = -2147024875;
  *(_DWORD *)(a1 + 276) = 2;
  *(_DWORD *)(a1 + 280) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 272) = sub_180023524(&stru_1806FF6D0, 2u);
  DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)a1);
  *(_DWORD *)(a1 + 256) = -2147024875;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)a1 = &off_1805EC888;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  `eh vector constructor iterator'((char *)(a1 + 528), 24LL, 2LL, (void (*)(void *))unknown_libname_937);
  `eh vector constructor iterator'((char *)(a1 + 576), 56LL, 2LL, (void (*)(void *))sub_1800E0000);
  return a1;
}
