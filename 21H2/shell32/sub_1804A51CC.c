/*
 * XREFs of sub_1804A51CC @ 0x1804A51CC
 * Callers:
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802F02A0 @ 0x1802F02A0 (sub_1802F02A0.c)
 *     sub_1804A53BC @ 0x1804A53BC (sub_1804A53BC.c)
 */

__int64 *__fastcall sub_1804A51CC(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_180114470(0x50uLL);
  if ( v2 )
  {
    v3 = sub_1804A53BC(v2);
    if ( *a1 )
      sub_1802F02A0(*a1);
    *a1 = v3;
  }
  return a1;
}
