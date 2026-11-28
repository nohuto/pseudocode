/*
 * XREFs of sub_180489810 @ 0x180489810
 * Callers:
 *     sub_18048A000 @ 0x18048A000 (sub_18048A000.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180489694 @ 0x180489694 (sub_180489694.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180489810(__int64 a1)
{
  `eh vector destructor iterator'((char *)(a1 + 576), 56LL, 2LL, (void (*)(void *))sub_1804897C0);
  `eh vector destructor iterator'((char *)(a1 + 528), 24LL, 2LL, (void (*)(void *))sub_1804897E0);
  sub_18006A184((DirectUI::Value **)(a1 + 512));
  CoTaskMemFree(*(LPVOID *)(a1 + 496));
  CoTaskMemFree(*(LPVOID *)(a1 + 488));
  CoTaskMemFree(*(LPVOID *)(a1 + 472));
  sub_1800056F0((__int64 *)(a1 + 464));
  sub_1800056F0((__int64 *)(a1 + 456));
  sub_180006170((__int64 *)(a1 + 448));
  sub_180006170((__int64 *)(a1 + 440));
  sub_180489694((DirectUI::HWNDElement *)a1);
  if ( *(int *)(a1 + 272) >= 0 )
  {
    sub_180531068(&stru_1806FF6D0);
    *(_DWORD *)(a1 + 272) = -2147024875;
  }
}
