/*
 * XREFs of sub_1801075C4 @ 0x1801075C4
 * Callers:
 *     sub_180107468 @ 0x180107468 (sub_180107468.c)
 *     sub_1803AB618 @ 0x1803AB618 (sub_1803AB618.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801075C4(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &off_1805C4850;
  *(_QWORD *)(a1 + 24) = 0LL;
  `eh vector constructor iterator'(
    (void *)(a1 + 32),
    8uLL,
    0xCuLL,
    (void (*)(void *))sub_180102D70,
    (void (*)(void *))FreeIconList);
  *(_DWORD *)(a1 + 128) = -1;
  *(_BYTE *)(a1 + 132) = 0;
  return a1;
}
