/*
 * XREFs of sub_18010C730 @ 0x18010C730
 * Callers:
 *     sub_18010C650 @ 0x18010C650 (sub_18010C650.c)
 *     sub_18015A400 @ 0x18015A400 (sub_18015A400.c)
 *     sub_18015A410 @ 0x18015A410 (sub_18015A410.c)
 *     sub_18015A420 @ 0x18015A420 (sub_18015A420.c)
 *     sub_18015A430 @ 0x18015A430 (sub_18015A430.c)
 *     sub_1803B07A4 @ 0x1803B07A4 (sub_1803B07A4.c)
 * Callees:
 *     sub_1803B0718 @ 0x1803B0718 (sub_1803B0718.c)
 */

__int64 __fastcall sub_18010C730(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[10]-- == 1;
  result = (unsigned int)a1[10];
  if ( v1 )
  {
    sub_1803B0718(a1);
    return 0LL;
  }
  return result;
}
