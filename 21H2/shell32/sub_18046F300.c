/*
 * XREFs of sub_18046F300 @ 0x18046F300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E3A8 @ 0x18046E3A8 (sub_18046E3A8.c)
 */

__int64 __fastcall sub_18046F300(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0;
  v5 = a4;
  return sub_18046E3A8(a1, a2, a3, &v5);
}
