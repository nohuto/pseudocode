/*
 * XREFs of sub_180107630 @ 0x180107630
 * Callers:
 *     sub_180107468 @ 0x180107468 (sub_180107468.c)
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180107630(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  `eh vector constructor iterator'(
    (void *)(a1 + 8),
    8uLL,
    0xCuLL,
    (void (*)(void *))sub_180102D70,
    (void (*)(void *))FreeIconList);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 1;
  *(_BYTE *)(a1 + 168) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  return a1;
}
