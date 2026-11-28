/*
 * XREFs of sub_180230050 @ 0x180230050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 *     sub_180231440 @ 0x180231440 (sub_180231440.c)
 */

__int64 __fastcall sub_180230050(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  result = sub_180230F90(a1, a2, &v4);
  if ( (int)result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
    sub_180034C40((__int64 *)(a1 + 1208));
    CoTaskMemFree(*(LPVOID *)(a1 + 1192));
    *(_QWORD *)(a1 + 1192) = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 32));
    return sub_180231440(a1, 1LL);
  }
  return result;
}
