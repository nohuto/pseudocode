/*
 * XREFs of sub_1800F855C @ 0x1800F855C
 * Callers:
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1800F8374 @ 0x1800F8374 (sub_1800F8374.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 * Callees:
 *     sub_1800F61B0 @ 0x1800F61B0 (sub_1800F61B0.c)
 */

char __fastcall sub_1800F855C(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = sub_1800F61B0(a1);
  if ( v1 )
    return *(_BYTE *)(v1 + 16) & 1;
  return v2;
}
