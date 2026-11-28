/*
 * XREFs of sub_18051007C @ 0x18051007C
 * Callers:
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

_QWORD *__fastcall sub_18051007C(__int64 a1)
{
  _QWORD *result; // rax

  result = sub_1800B8AC0(0x50uLL);
  if ( result )
  {
    result[5] = 1LL;
    *result = off_1805F1A00;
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
