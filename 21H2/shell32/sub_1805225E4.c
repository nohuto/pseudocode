/*
 * XREFs of sub_1805225E4 @ 0x1805225E4
 * Callers:
 *     sub_180522698 @ 0x180522698 (sub_180522698.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1805221C0 @ 0x1805221C0 (sub_1805221C0.c)
 */

_QWORD *__fastcall sub_1805225E4(__int64 a1, _QWORD *a2)
{
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( **(_DWORD **)(a1 + 48) != 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801E01AC((__int64)v6);
  }
  sub_1801E9968(a1, &SRWLock);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  sub_1805221C0((__int64)a2, a1);
  *a2 = off_1805CF680;
  return a2;
}
