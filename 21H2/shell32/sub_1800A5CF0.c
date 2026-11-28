/*
 * XREFs of sub_1800A5CF0 @ 0x1800A5CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1800A5CF0(__int64 *lpMem, char a2)
{
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *lpMem = (__int64)off_1805BF278;
  lpMem[1] = (__int64)off_1805BF208;
  lpMem[2] = (__int64)off_1805BF1C0;
  sub_180018090(lpMem + 8);
  AcquireSRWLockExclusive(&SRWLock);
  v6 = 0LL;
  sub_180018090(&v6);
  v6 = 0LL;
  if ( qword_180704100 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)qword_180704100 + 24LL))(
           qword_180704100,
           &unk_18061F9C8,
           &v6) >= 0
      && !v6 )
    {
      v5 = qword_180704100;
      if ( qword_180704100 )
      {
        qword_180704100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  sub_180018090(&v6);
  ReleaseSRWLockExclusive(&SRWLock);
  sub_180018090(lpMem + 8);
  if ( lpMem[7] < 0 )
    sub_18005FD40(2 * lpMem[7]);
  sub_18001757C(lpMem + 5);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
