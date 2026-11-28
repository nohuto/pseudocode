/*
 * XREFs of sub_1800B7A6C @ 0x1800B7A6C
 * Callers:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800B7A6C(__int64 a1)
{
  __int64 result; // rax

  result = sub_1800B8AC0(0x50uLL);
  if ( result )
  {
    *(_QWORD *)(result + 40) = 1LL;
    *(_QWORD *)result = off_1805BFBA8;
    *(_QWORD *)(result + 8) = off_1805B4FE0;
    *(_QWORD *)(result + 16) = off_1805B4FC0;
    *(_QWORD *)(result + 24) = off_1805B4FA0;
    *(_QWORD *)(result + 32) = off_1805B4F80;
    *(_DWORD *)(result + 48) = 0;
    *(_QWORD *)(result + 56) = 0LL;
    *(_DWORD *)(result + 64) = 0;
    *(_QWORD *)(result + 72) = 0LL;
  }
  else
  {
    result = 0LL;
  }
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
    *(_QWORD *)(result + 72) = a1;
  }
  return result;
}
