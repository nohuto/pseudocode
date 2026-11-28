/*
 * XREFs of sub_18051010C @ 0x18051010C
 * Callers:
 *     sub_1805111CC @ 0x1805111CC (sub_1805111CC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

_QWORD *__fastcall sub_18051010C(__int64 a1)
{
  _QWORD *result; // rax

  result = sub_1800B8AC0(0x50uLL);
  if ( result )
  {
    result[5] = 1LL;
    *result = off_1805F1A88;
    result[1] = off_1805D9C20;
    result[2] = off_1805D9CE8;
    result[3] = off_1805D9CC8;
    result[4] = off_1805D9C00;
    *((_DWORD *)result + 12) = 0;
    result[7] = 0LL;
    *((_DWORD *)result + 16) = 0;
    result[9] = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
    result[9] = a1;
  }
  return result;
}
