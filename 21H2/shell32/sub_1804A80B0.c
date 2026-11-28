/*
 * XREFs of sub_1804A80B0 @ 0x1804A80B0
 * Callers:
 *     sub_1804A7FA0 @ 0x1804A7FA0 (sub_1804A7FA0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1804A9834 @ 0x1804A9834 (sub_1804A9834.c)
 *     sub_1804A986C @ 0x1804A986C (sub_1804A986C.c)
 */

__int64 __fastcall sub_1804A80B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  sub_1800AF488((void **)(a1 + 64), 0LL);
  sub_1804A9834(v4, a2, a1 + 64);
  sub_1800AF488((void **)(a1 + 72), 0LL);
  sub_1804A986C(v5, a2, a1 + 72);
  result = 0LL;
  *(_BYTE *)(a1 + 44) = 1;
  return result;
}
