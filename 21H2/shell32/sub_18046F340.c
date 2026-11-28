/*
 * XREFs of sub_18046F340 @ 0x18046F340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E4FC @ 0x18046E4FC (sub_18046E4FC.c)
 */

__int64 __fastcall sub_18046F340(__int64 a1, unsigned int a2, __int64 a3, IID *a4)
{
  IID *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  *a4 = stru_180625EE0;
  return sub_18046E4FC(a1, a2, a3, &v5);
}
