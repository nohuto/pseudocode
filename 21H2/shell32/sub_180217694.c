/*
 * XREFs of sub_180217694 @ 0x180217694
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180217694(__int64 a1)
{
  _DWORD *v2; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&stru_180702DD0);
  v2 = qword_1807055B8;
  if ( qword_1807055B8 || (v2 = sub_1800C51B0(16, 4), (qword_1807055B8 = v2) != 0LL) )
  {
    v3[0] = *(_QWORD *)(a1 + 632);
    v3[1] = a1;
    if ( (unsigned int)sub_180043CB0((__int64)v2, 0x7FFFFFFF, v3) != -1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 452));
  }
  ReleaseSRWLockExclusive(&stru_180702DD0);
}
